#include "PmergeMe.hpp"

PmergeMe::PmergeMe() {}
PmergeMe::PmergeMe(const PmergeMe &other)
{
	_vector = other._vector;
	_deque = other._deque;
}
PmergeMe &PmergeMe::operator=(const PmergeMe &other)
{
	if (this != &other)
	{
		_vector = other._vector;
		_deque = other._deque;
	}
	return *this;
}
PmergeMe::~PmergeMe() {}

bool PmergeMe::parseInput(int argc, char **argv)
{
	for (int i = 1; i < argc; i++)
	{
		char *end;
		long num = std::strtol(argv[i], &end, 10);

		if (*end != '\0' || num < 0)
			return false;

		_vector.push_back(static_cast<int>(num));
		_deque.push_back(static_cast<int>(num));
	}
	return true;
}

void PmergeMe::displaySequence(const std::string &label, const std::vector<int> &seq)
{
	std::cout << label;
	for (size_t i = 0; i < seq.size(); i++)
	{
		std::cout << seq[i];
		if (i < seq.size() - 1)
			std::cout << " ";
	}
	std::cout << std::endl;
}

std::vector<int> PmergeMe::jacobsthalOrder(int n)
{
	std::vector<int> order;
	if (n <= 0)
		return order;

	std::vector<int> jacob;
	jacob.push_back(0);
	jacob.push_back(1);
	while (jacob.back() < n)
		jacob.push_back(jacob[jacob.size() - 1] + 2 * jacob[jacob.size() - 2]);

	std::vector<bool> used(n, false);
	for (size_t i = 1; i < jacob.size(); i++)
	{
		int jval = jacob[i];
		if (jval >= n)
			jval = n - 1;
		for (int k = jval; k >= 0; k--)
		{
			if (!used[k])
			{
				order.push_back(k);
				used[k] = true;
			}
		}
	}
	return order;
}

template <typename Container>
void PmergeMe::binaryInsert(Container &sorted, int value)
{
	int left = 0;
	int right = sorted.size();
	while (left < right)
	{
		int mid = left + (right - left) / 2;
		if (sorted[mid] > value)
			right = mid;
		else
			left = mid + 1;
	}
	sorted.insert(sorted.begin() + left, value);
}

template <typename Container>
void PmergeMe::mergeInsertSort(Container &container)
{
	int n = container.size();
	if (n <= 1)
		return;

	// 1: create pairs win/losers and compare
	std::vector<std::pair<int, int> > pairs;
	bool hasStraggler = false;
	int straggler = 0;
	if (n % 2 == 1)
	{
		hasStraggler = true;
		straggler = container[n - 1];
	}

	for (int i = 0; i + 1 < n; i += 2)
	{
		if (container[i] > container[i + 1])
			pairs.push_back(std::make_pair(container[i], container[i + 1]));
		else
			pairs.push_back(std::make_pair(container[i + 1], container[i]));
	}

	// 2: sort winners
	Container winners;
	for (size_t i = 0; i < pairs.size(); i++)
		winners.push_back(pairs[i].first);
	mergeInsertSort(winners);

	// 3: order losers by sorted winners
	std::vector<int> losers;
	for (size_t i = 0; i < winners.size(); i++)
	{
		for (size_t j = 0; j < pairs.size(); j++)
		{
			if (pairs[j].first == winners[i])
			{
				losers.push_back(pairs[j].second);
				pairs[j].first = -1;
				break;
			}
		}
	}

	// 4: insert losers with Jacobsthal order
	Container sorted;
	sorted.push_back(losers[0]);
	for (size_t i = 0; i < winners.size(); i++)
		sorted.push_back(winners[i]);

	std::vector<int> order = jacobsthalOrder(losers.size());
	for (size_t i = 0; i < order.size(); i++)
	{
		if (order[i] != 0 && order[i] < (int)losers.size())
			binaryInsert(sorted, losers[order[i]]);
	}

	if (hasStraggler)
		binaryInsert(sorted, straggler);

	container = sorted;
}

bool PmergeMe::run(int argc, char **argv)
{
	if (argc < 2)
	{
		std::cerr << "Error" << std::endl;
		return false;
	}

	if (!parseInput(argc, argv))
	{
		std::cerr << "Error" << std::endl;
		return false;
	}

	displaySequence("Before: ", _vector);

	clock_t startVector = clock();
	mergeInsertSort(_vector);
	clock_t endVector = clock();
	double timeVector = (double)(endVector - startVector) / CLOCKS_PER_SEC * 1000000;

	clock_t startDeque = clock();
	mergeInsertSort(_deque);
	clock_t endDeque = clock();
	double timeDeque = (double)(endDeque - startDeque) / CLOCKS_PER_SEC * 1000000;

	displaySequence("After:  ", _vector);

	std::cout << "Time to process a range of " << _vector.size()
	          << " elements with std::vector : " << timeVector << " us" << std::endl;
	std::cout << "Time to process a range of " << _deque.size()
	          << " elements with std::deque : " << timeDeque << " us" << std::endl;
	return true;
}
