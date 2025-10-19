#include <iostream>
#include <vector>
#include <list>
#include <deque>
#include "easyfind.hpp"

int main(void)
{
	// Test 1: Démonstration avec std::vector
	// On vérifie que easyfind fonctionne avec un conteneur vector
	std::cout << "Testing with std::vector" << std::endl;
	std::vector<int> vec;
	vec.push_back(1);
	vec.push_back(2);
	vec.push_back(3);
	vec.push_back(4);
	vec.push_back(5);

	// Test 1.1: Recherche d'un élément présent (3)
	// On s'attend à trouver l'élément et afficher sa valeur
	try
	{
		std::vector<int>::iterator it = easyfind(vec, 3);
		std::cout << "Found value: " << *it << std::endl;
	}
	catch (std::exception& e)
	{
		std::cout << "Value not found" << std::endl;
	}

	// Test 1.2: Recherche d'un élément absent (42)
	// On s'attend à ce qu'une exception soit levée
	try
	{
		std::vector<int>::iterator it = easyfind(vec, 42);
		std::cout << "Found value: " << *it << std::endl;
	}
	catch (std::exception& e)
	{
		std::cout << "Value not found" << std::endl;
	}

	// Test 2: Démonstration avec std::list
	// On vérifie que easyfind fonctionne avec un conteneur list
	std::cout << "\nTesting with std::list" << std::endl;
	std::list<int> lst;
	lst.push_back(10);
	lst.push_back(20);
	lst.push_back(30);
	lst.push_back(40);
	lst.push_back(50);

	// Test 2.1: Recherche d'un élément présent (30)
	// On s'attend à trouver l'élément et afficher sa valeur
	try
	{
		std::list<int>::iterator it = easyfind(lst, 30);
		std::cout << "Found value: " << *it << std::endl;
	}
	catch (std::exception& e)
	{
		std::cout << "Value not found" << std::endl;
	}

	// Test 2.2: Recherche d'un élément absent (100)
	// On s'attend à ce qu'une exception soit levée
	try
	{
		std::list<int>::iterator it = easyfind(lst, 100);
		std::cout << "Found value: " << *it << std::endl;
	}
	catch (std::exception& e)
	{
		std::cout << "Value not found" << std::endl;
	}

	// Test 3: Démonstration avec std::deque
	// On vérifie que easyfind fonctionne avec un conteneur deque
	std::cout << "\nTesting with std::deque" << std::endl;
	std::deque<int> deq;
	deq.push_back(100);
	deq.push_back(200);
	deq.push_back(300);

	// Test 3.1: Recherche d'un élément présent (200)
	// On s'attend à trouver l'élément et afficher sa valeur
	try
	{
		std::deque<int>::iterator it = easyfind(deq, 200);
		std::cout << "Found value: " << *it << std::endl;
	}
	catch (std::exception& e)
	{
		std::cout << "Value not found" << std::endl;
	}

	// Test 3.2: Recherche d'un élément absent (400)
	// On s'attend à ce qu'une exception soit levée
	try
	{
		std::deque<int>::iterator it = easyfind(deq, 400);
		std::cout << "Found value: " << *it << std::endl;
	}
	catch (std::exception& e)
	{
		std::cout << "Value not found" << std::endl;
	}

	return 0;
}
