/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afodil-c <afodil-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/01 20:00:24 by afodil-c          #+#    #+#             */
/*   Updated: 2025/08/03 16:31:38 by afodil-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

ScavTrap::ScavTrap()
{
    std::cout << "ScavTrap default constructor called" << std::endl;
    _hitPoints = 100;
    _energyPoints = 50;
    _attackDamage = 20;
}

ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
    std::cout << "ScavTrap " << _name << " is constructed!" << std::endl;
    _hitPoints = 100;
    _energyPoints = 50;
    _attackDamage = 20;
}

ScavTrap::ScavTrap(const ScavTrap& src) : ClapTrap(src)
{
    std::cout << "ScavTrap copy constructor called" << std::endl;
}

ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap " << _name << " is destructed!" << std::endl;
}

ScavTrap& ScavTrap::operator=(const ScavTrap& bot)
{
    std::cout << "ScavTrap copy assignment operator called" << std::endl;
    if (this != &bot)
    {
        ClapTrap::operator=(bot);
    }
    return *this;
}

void ScavTrap::guardGate()
{
    if (_hitPoints == 0)
    {
        std::cout << "ScavTrap " << _name << " is broken and cannot guard!" << std::endl;
        return;
    }
    
    std::cout << "ScavTrap " << _name << " is now in Gate keeper mode!" << std::endl;
}