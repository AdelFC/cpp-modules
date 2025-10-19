#include <iostream>
#include <cstdlib>
#include <ctime>
#include "Span.hpp"

int main(void)
{
	// Test 1: Test du sujet
	// On vérifie que shortestSpan et longestSpan fonctionnent correctement
	// avec les valeurs {6, 3, 17, 9, 11}
	// shortestSpan devrait retourner 2 (entre 9 et 11)
	// longestSpan devrait retourner 14 (entre 3 et 17)
	std::cout << "=== Subject Test ===" << std::endl;
	Span sp = Span(5);
	sp.addNumber(6);
	sp.addNumber(3);
	sp.addNumber(17);
	sp.addNumber(9);
	sp.addNumber(11);
	std::cout << sp.shortestSpan() << std::endl;
	std::cout << sp.longestSpan() << std::endl;

	// Test 2: Gestion des exceptions
	std::cout << "\n=== Exception Test ===" << std::endl;

	// Test 2.1: Tenter de calculer un span avec un seul nombre
	// On s'attend à ce qu'une exception soit levée car il faut
	// au moins 2 nombres pour calculer un span
	try
	{
		Span sp2(2);
		sp2.addNumber(1);
		std::cout << "Trying to calculate span with only 1 number..." << std::endl;
		std::cout << sp2.shortestSpan() << std::endl;
	}
	catch (std::exception& e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	// Test 2.2: Tenter d'ajouter plus de nombres que la capacité
	// On s'attend à ce qu'une exception soit levée car le Span
	// a une capacité maximale de 2 et on essaie d'ajouter 3 nombres
	try
	{
		Span sp3(2);
		sp3.addNumber(1);
		sp3.addNumber(2);
		sp3.addNumber(3);
	}
	catch (std::exception& e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	// Test 3: Test avec un grand nombre d'éléments (10,000)
	// On vérifie que la classe Span peut gérer efficacement
	// un grand nombre d'éléments et calculer les spans correctement
	std::cout << "\n=== Large Test (10,000 numbers) ===" << std::endl;
	Span sp4(10000);
	std::srand(std::time(0));

	for (int i = 0; i < 10000; ++i)
	{
		sp4.addNumber(std::rand() % 100000);
	}
	std::cout << "Added 10,000 random numbers" << std::endl;
	std::cout << "Shortest span: " << sp4.shortestSpan() << std::endl;
	std::cout << "Longest span: " << sp4.longestSpan() << std::endl;

	// Test 4: Test de la fonction addRange (avec itérateurs)
	// On vérifie qu'on peut ajouter une plage d'éléments en une seule fois
	// au lieu d'appeler addNumber() 100 fois
	// shortestSpan devrait être 10 (différence entre nombres consécutifs)
	// longestSpan devrait être 990 (0 à 990)
	std::cout << "\n=== Range Iterator Test ===" << std::endl;
	std::vector<int> vec;
	for (int i = 0; i < 100; ++i)
		vec.push_back(i * 10);

	Span sp5(100);
	sp5.addRange(vec.begin(), vec.end());
	std::cout << "Added 100 numbers using range iterator" << std::endl;
	std::cout << "Shortest span: " << sp5.shortestSpan() << std::endl;
	std::cout << "Longest span: " << sp5.longestSpan() << std::endl;

	// Test 5: Test d'exception avec addRange
	// On tente d'ajouter 150 éléments dans un Span de capacité 100
	// On s'attend à ce qu'une exception soit levée
	std::cout << "\n=== Range Iterator Exception Test ===" << std::endl;
	try
	{
		std::vector<int> vec2;
		for (int i = 0; i < 150; ++i)
			vec2.push_back(i);

		Span sp6(100);
		sp6.addRange(vec2.begin(), vec2.end());
	}
	catch (std::exception& e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	return 0;
}
