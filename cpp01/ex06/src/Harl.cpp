/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afodil-c <afodil-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/27 22:14:06 by afodil-c          #+#    #+#             */
/*   Updated: 2025/07/28 00:34:05 by afodil-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"
#include <iostream>

Harl::Harl(void)
{
    _level[0] = "DEBUG";
    _level[1] = "INFO";
    _level[2] = "WARNING";
    _level[3] = "ERROR";
    
    _function[0] = &Harl::debug;
    _function[1] = &Harl::info;
    _function[2] = &Harl::warning;
    _function[3] = &Harl::error;
}

Harl::~Harl(void) {}

void Harl::debug(void)
{
    std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-special-ketchup burger. I really do!" << std::endl;
}

void Harl::info(void)
{
    std::cout << "I cannot believe adding extra bacon costs more money. You didn't put enough bacon in my burger! If you did, I wouldn't be asking for more!" << std::endl;
}

void Harl::warning(void)
{
    std::cout << "I think I deserve to have some extra bacon for free. I've been coming for years, whereas you started working here just last month." << std::endl;
}

void Harl::error(void)
{
    std::cout << "This is unacceptable! I want to speak to the manager now." << std::endl;
}

void Harl::complain(std::string level)
{
    int i = 0;
    while (i < 4 && level != _level[i])
        i++;
    if (i >= 4)
    {
        std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
        return;
    }
    while (i < 4)
    {
        switch (i)
        {
            case 0:
                std::cout << "[ DEBUG ]" << std::endl;
                debug();
                break;
            case 1:
                std::cout << "[ INFO ]" << std::endl;
                info();
                break;
            case 2:
                std::cout << "[ WARNING ]" << std::endl;
                warning();
                break;
            case 3:
                std::cout << "[ ERROR ]" << std::endl;
                error();
                break;
        }
        std::cout << std::endl;
        i++;
    }
}
