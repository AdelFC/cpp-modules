/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afodil-c <afodil-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/25 00:19:22 by afodil-c          #+#    #+#             */
/*   Updated: 2025/07/25 00:46:03 by afodil-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
#include <cstdlib>

int main(int argc, char **argv)
{
    if (argc == 2)
    {
        int N = atoi(argv[1]);
        Zombie *horde = zombieHorde(N, "HordeZombie");
    
        for (int i = 0; i < N; i++)
        {
            horde[i].announce();
        }
    
        delete[] horde;
        return (0);
    }
    else
        std::cout << "Usage : ./horde <N> (zombies number)" << std::endl;
    return (1);
}
