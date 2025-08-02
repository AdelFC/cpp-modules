/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afodil-c <afodil-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/01 20:00:21 by afodil-c          #+#    #+#             */
/*   Updated: 2025/08/01 20:57:05 by afodil-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>
#include <iostream>

class Fixed
{
	private:
		int	_number;
		static const int _frac_bits = 8;

	public:
		Fixed();
		Fixed(const Fixed &other);
		~Fixed();
		Fixed& operator=(const Fixed &other);

		int getRawBits(void) const;
		void setRawBits(int const raw);
};