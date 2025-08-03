/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afodil-c <afodil-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/03 16:03:03 by afodil-c          #+#    #+#             */
/*   Updated: 2025/08/03 16:22:06 by afodil-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap()
{
    std::cout << "FragTrap default constructor called" << std::endl;
    _hitPoints = 100;
    _energyPoints = 100;
    _attackDamage = 30;
}

FragTrap::FragTrap(std:: string name) : ClapTrap (name)
{
	std::cout << "FragTrap " << _name << " is constructed!" << std::endl;
	_hitPoints = 100;
    _energyPoints = 100;
    _attackDamage = 30;
}

FragTrap::FragTrap(const FragTrap& src) : ClapTrap(src)
{
    std::cout << "FragTrap copy constructor called" << std::endl;
}

FragTrap::~FragTrap()
{
    std::cout << "FragTrap " << _name << " is destructed!" << std::endl;
}

FragTrap& FragTrap::operator=(const FragTrap& bot)
{
    std::cout << "FragTrap copy assignment operator called" << std::endl;
    if (this != &bot)
    {
        ClapTrap::operator=(bot);
    }
    return *this;
}

void	FragTrap::highFivesGuys(void)
{
    std::cout << "FragTrap " << _name << " high five someone!" << std::endl;
}