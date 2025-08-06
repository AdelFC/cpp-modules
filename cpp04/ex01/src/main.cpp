/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afodil-c <afodil-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/04 21:59:27 by afodil-c          #+#    #+#             */
/*   Updated: 2025/08/06 00:13:57 by afodil-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "WrongAnimal.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"
#include "Dog.hpp"
#include "WrongDog.hpp"
#include "Brain.hpp"

int main()
{
    std::cout << "   - Basic test" << std::endl;
    const Animal* dog = new Dog();
    const Animal* cat = new Cat();
    delete dog;
    delete cat;

    std::cout << std::endl << "   - Loop test" << std::endl;
    const Animal* animals[4];
    int i = 0;
    while (i < 2)
    {
        animals[i] = new Dog();
        i++;
    }
    while (i < 4)
    {
        animals[i] = new Cat();
        i++;
    }
    i = 0;
    while (i < 4)
    {
        delete animals[i];
        i++;
    }

    std::cout << std::endl << "   - Copy test" << std::endl;
    Dog* dog1 = new Dog();
    dog1->getBrain()->setIdea(0, "I want food");
    Dog* dog2 = new Dog(*dog1);
    std::cout << "Dog1 idea: " << dog1->getBrain()->getIdea(0) << std::endl;
    std::cout << "Dog2 idea: " << dog2->getBrain()->getIdea(0) << std::endl;
    dog2->getBrain()->setIdea(0, "I want to play");
    std::cout << "After change:" << std::endl;
    std::cout << "Dog1 idea: " << dog1->getBrain()->getIdea(0) << std::endl;
    std::cout << "Dog2 idea: " << dog2->getBrain()->getIdea(0) << std::endl;
    delete dog1;
    delete dog2;

    return 0;
}