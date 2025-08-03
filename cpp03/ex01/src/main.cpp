/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afodil-c <afodil-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 22:58:13 by afodil-c          #+#    #+#             */
/*   Updated: 2025/08/03 01:01:10 by afodil-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main()
{
    std::cout << " - Construction chain " << std::endl;
    ScavTrap guard("Guard");
    
    std::cout << std::endl << " - ScavTrap actions " << std::endl;
    guard.attack("Bot");
    guard.takeDamage(30);
    guard.beRepaired(20);
    
    std::cout << std::endl << " - Special ability " << std::endl;
    guard.guardGate();
    
    std::cout << std::endl << " - Death test " << std::endl;
    guard.takeDamage(90);
    guard.guardGate();
    
    std::cout << std::endl << " - Copy tests " << std::endl;
    ScavTrap guard2(guard);
    ScavTrap guard3("Guard3");
    guard3 = guard;
    
    std::cout << std::endl << " - Destruction chain " << std::endl;
    return 0;
}