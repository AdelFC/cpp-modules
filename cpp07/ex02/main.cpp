#include <iostream>
#include <string>
#include "Array.hpp"

int main()
{
	std::cout << "Test int" << std::endl;
	Array<int> intArray(5);

	for (unsigned int i = 0; i < intArray.size(); i++)
		intArray[i] = i * 10;

	for (unsigned int i = 0; i < intArray.size(); i++)
		std::cout << intArray[i] << " ";
	std::cout << std::endl;

	std::cout << "\nTest copy" << std::endl;
	Array<int> copy = intArray;
	copy[0] = 999;

	std::cout << "Original[0]: " << intArray[0] << std::endl;
	std::cout << "Copy[0]: " << copy[0] << std::endl;

	std::cout << "\nTest string" << std::endl;
	Array<std::string> str(3);
	str[0] = "Hello";
	str[1] = "World";
	str[2] = "42";

	for (unsigned int i = 0; i < str.size(); i++)
		std::cout << str[i] << " ";
	std::cout << std::endl;

	std::cout << "\nTest exception" << std::endl;
	try
	{
		intArray[100] = 42;
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception" << std::endl;
	}

	return 0;
}
