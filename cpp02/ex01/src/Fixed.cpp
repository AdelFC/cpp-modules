/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afodil-c <afodil-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/01 20:00:24 by afodil-c          #+#    #+#             */
/*   Updated: 2025/08/02 12:07:29 by afodil-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed()
{
	std::cout << "Default constructor called" << std::endl;
	_number = 0;
}

Fixed::Fixed(const int number)
{
	std::cout << "Int constructor called" << std::endl;
	_number = number << _frac_bits;
}

Fixed::Fixed(const float number)
{
	std::cout << "Float constructor called" << std::endl;
	_number = (int)roundf(number * (1 << _frac_bits));
}

Fixed::Fixed(const Fixed &other)
{
	std::cout << "Copy constructor called" << std::endl;
	*this = other;
}

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}

Fixed& Fixed::operator=(const Fixed &other)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &other)
		_number = other._number;
	return *this;
}

int Fixed::getRawBits(void) const
{
	return _number;
}

void Fixed::setRawBits(int const raw)
{
	_number = raw;
}

int Fixed::toInt(void) const
{
	return _number >> _frac_bits;
}

float Fixed::toFloat(void) const
{	
	return (float)_number / (float)(1 << _frac_bits);
}

std::ostream &operator<<(std::ostream &stream, const Fixed &fixed)
{
	std::cout << fixed.toFloat();
	return (stream);
}