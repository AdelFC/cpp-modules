#include "iter.hpp"
#include <iostream>
#include <string>

template <typename T>
void print(T const& x)
{
	std::cout << x << std::endl;
}

void add1(int& n)
{
	n++;
}

void addExclamation(std::string& s)
{
	s += "!";
}

int main()
{
	std::cout << "Test int" << std::endl;
	int Array[] = {0, 1, 2, 3, 4};

	std::cout << "Avant:" << std::endl;
	::iter(Array, 5, print<int>);

	::iter(Array, 5, add1);

	std::cout << "\nApres add1:" << std::endl;
	::iter(Array, 5, print<int>);

	std::cout << "\nTest string" << std::endl;
	std::string str[] = {"Hello", "World", "Test"};

	std::cout << "Avant:" << std::endl;
	::iter(str, 3, print<std::string>);

	::iter(str, 3, addExclamation);

	std::cout << "\nApres ajout '!':" << std::endl;
	::iter(str, 3, print<std::string>);

	return 0;
}
