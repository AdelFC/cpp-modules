/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afodil-c <afodil-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/27 22:59:28 by afodil-c          #+#    #+#             */
/*   Updated: 2025/07/27 23:37:32 by afodil-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>

class Harl
{
private:
    void debug(void);
    void info(void);
    void warning(void);
    void error(void);
    
    typedef void (Harl::*complaint)(void);
    complaint _function[4];
    std::string _level[4];

public:
    Harl(void);
    ~Harl(void);
    void complain(std::string level);
};
