#ifndef PMERGEME_HPP
#define PMERGEME_HPP

#include <string>
#include <vector>
#include <deque>
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <algorithm>

class PmergeMe
{
private:
	std::vector<int> _vector;
	std::deque<int> _deque;

	template <typename Container>
	void mergeInsertSort(Container &container);

	template <typename Container>
	void binaryInsert(Container &sorted, int value);

	std::vector<int> jacobsthalOrder(int n);

	bool parseInput(int argc, char **argv);
	void displaySequence(const std::string &label, const std::vector<int> &seq);

public:
	PmergeMe();
	PmergeMe(const PmergeMe &other);
	PmergeMe &operator=(const PmergeMe &other);
	~PmergeMe();

	bool run(int argc, char **argv);
};

#endif
