/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afodil-c <afodil-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 22:58:13 by afodil-c          #+#    #+#             */
/*   Updated: 2025/08/03 00:59:59 by afodil-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main()
{
    std::cout << " - Construction " << std::endl;
    ClapTrap king("King");
    
    std::cout << std::endl << " - ClapTrap actions " << std::endl;
    king.attack("enemy");
    king.takeDamage(5);
    king.beRepaired(3);
    
    std::cout << std::endl << " - Death test " << std::endl;
    ClapTrap pawn("Pawn");
    pawn.takeDamage(10);
    pawn.attack("target");
    pawn.beRepaired(5);
    
    std::cout << std::endl << " - Copy tests " << std::endl;
    ClapTrap queen(king);
    ClapTrap rook("Rook");
    rook = king;
    
    std::cout << std::endl << " - Destruction " << std::endl;
    return 0;
}