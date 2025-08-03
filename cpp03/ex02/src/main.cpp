/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afodil-c <afodil-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 22:58:13 by afodil-c          #+#    #+#             */
/*   Updated: 2025/08/03 16:20:26 by afodil-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main()
{
    std::cout << " - Construction chain " << std::endl;
    FragTrap warrior("Warrior");
    
    std::cout << std::endl << " - FragTrap actions " << std::endl;
    warrior.attack("Enemy");
    warrior.takeDamage(40);
    warrior.beRepaired(25);
    
    std::cout << std::endl << " - Special ability " << std::endl;
    warrior.highFivesGuys();
    
    std::cout << std::endl << " - Death test " << std::endl;
    warrior.takeDamage(85);
    warrior.highFivesGuys();
    
    std::cout << std::endl << " - Copy tests " << std::endl;
    FragTrap warrior2(warrior);
    FragTrap warrior3("Warrior3");
    warrior3 = warrior;
    
    std::cout << std::endl << " - Destruction chain " << std::endl;
    return 0;
}