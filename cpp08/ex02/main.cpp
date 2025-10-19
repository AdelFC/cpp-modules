#include <iostream>
#include <list>
#include "MutantStack.hpp"

int main(void)
{
	// Test 1: Test du sujet avec MutantStack
	// On démontre que MutantStack fonctionne comme une stack normale
	// mais qu'elle est ITÉRABLE (contrairement à std::stack)
	std::cout << "=== Subject Test with MutantStack ===" << std::endl;
	MutantStack<int> mstack;
	mstack.push(5);
	mstack.push(17);
	std::cout << mstack.top() << std::endl;		// Affiche 17 (dernier élément)
	mstack.pop();									// Retire 17
	std::cout << mstack.size() << std::endl;	// Affiche 1
	mstack.push(3);
	mstack.push(5);
	mstack.push(737);
	mstack.push(0);
	// On démontre l'itération sur la stack (impossible avec std::stack)
	MutantStack<int>::iterator it = mstack.begin();
	MutantStack<int>::iterator ite = mstack.end();
	++it;	// On avance l'itérateur
	--it;	// On recule l'itérateur
	while (it != ite)
	{
		std::cout << *it << std::endl;
		++it;
	}
	// On vérifie que MutantStack est compatible avec std::stack
	std::stack<int> s(mstack);

	// Test 2: Même test avec std::list pour comparer
	// Le comportement doit être identique à MutantStack
	// Cela prouve que MutantStack se comporte comme un conteneur séquentiel
	std::cout << "\n=== Same Test with std::list ===" << std::endl;
	std::list<int> lst;
	lst.push_back(5);
	lst.push_back(17);
	std::cout << lst.back() << std::endl;
	lst.pop_back();
	std::cout << lst.size() << std::endl;
	lst.push_back(3);
	lst.push_back(5);
	lst.push_back(737);
	lst.push_back(0);
	std::list<int>::iterator it2 = lst.begin();
	std::list<int>::iterator ite2 = lst.end();
	++it2;
	--it2;
	while (it2 != ite2)
	{
		std::cout << *it2 << std::endl;
		++it2;
	}

	// Test 3: Tests supplémentaires sur l'itération
	// On vérifie que l'itération forward et reverse fonctionnent
	std::cout << "\n=== Additional Tests ===" << std::endl;
	MutantStack<int> mstack2;
	for (int i = 0; i < 10; ++i)
		mstack2.push(i);

	// Test 3.1: Itération forward (du début à la fin)
	// On s'attend à voir les nombres de 0 à 9
	std::cout << "Forward iteration:" << std::endl;
	for (MutantStack<int>::iterator it = mstack2.begin(); it != mstack2.end(); ++it)
		std::cout << *it << " ";
	std::cout << std::endl;

	// Test 3.2: Itération reverse (de la fin au début)
	// On s'attend à voir les nombres de 9 à 0
	std::cout << "Reverse iteration:" << std::endl;
	for (MutantStack<int>::reverse_iterator rit = mstack2.rbegin(); rit != mstack2.rend(); ++rit)
		std::cout << *rit << " ";
	std::cout << std::endl;

	// Test 4: Test du constructeur de copie
	// On vérifie que la copie de la stack fonctionne correctement
	std::cout << "\n=== Copy Test ===" << std::endl;
	MutantStack<int> mstack3(mstack2);
	std::cout << "Copied stack size: " << mstack3.size() << std::endl;
	std::cout << "Top element: " << mstack3.top() << std::endl;

	return 0;
}
