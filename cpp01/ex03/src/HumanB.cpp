/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afodil-c <afodil-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/25 01:09:10 by afodil-c          #+#    #+#             */
/*   Updated: 2025/07/27 23:15:50 by afodil-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

HumanB::HumanB(void) {}

HumanB::HumanB(std::string name) : _name(name) {}

HumanB::~HumanB(void) {}

void	HumanB::attack(void)
{
	if (HumanB::_weapon)
		std::cout << HumanB::_name << " attacks with their " << HumanB::_weapon->getType() << std::endl;
	else
		std::cout << HumanB::_name << " is disarmed." << std::endl;
}

void	HumanB::setWeapon(Weapon &weapon_to_set)
{
	HumanB::_weapon = &weapon_to_set;
}
