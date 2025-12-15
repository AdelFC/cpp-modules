#include "PmergeMe.hpp"

int main(int argc, char **argv)
{
	PmergeMe pmm;
	if (!pmm.run(argc, argv))
		return 1;

	return 0;
}
