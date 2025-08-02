/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afodil-c <afodil-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/01 20:00:24 by afodil-c          #+#    #+#             */
/*   Updated: 2025/08/02 12:18:07 by afodil-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed()
{
	_number = 0;
}

Fixed::Fixed(const int number)
{
	_number = number << _frac_bits;
}

Fixed::Fixed(const float number)
{
	_number = (int)roundf(number * (1 << _frac_bits));
}

Fixed::Fixed(const Fixed &other)
{
	*this = other;
}

Fixed::~Fixed()
{
}

Fixed& Fixed::operator=(const Fixed &other)
{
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

bool Fixed::operator>(const Fixed &other) const
{
	return _number > other._number;
}

bool Fixed::operator<(const Fixed &other) const
{
	return _number < other._number;
}

bool Fixed::operator>=(const Fixed &other) const
{
	return _number >= other._number;
}

bool Fixed::operator<=(const Fixed &other) const
{
	return _number <= other._number;
}

bool Fixed::operator==(const Fixed &other) const
{
	return _number == other._number;
}

bool Fixed::operator!=(const Fixed &other) const
{
	return _number != other._number;
}

Fixed Fixed::operator+(const Fixed &other) const
{
	Fixed result;
	result._number = _number + other._number;
	return result;
}

Fixed Fixed::operator-(const Fixed &other) const
{
	Fixed result;
	result._number = _number - other._number;
	return result;
}

Fixed Fixed::operator*(const Fixed &other) const
{
	Fixed result;
	long tmp = (long)_number * (long)other._number;
	result._number = (int)(tmp >> _frac_bits);
	return result;
}

Fixed Fixed::operator/(const Fixed &other) const
{
	Fixed result;
	long dividend = (long)_number << _frac_bits;
	result._number = (int)(dividend / other._number);
	return result;
}

Fixed& Fixed::operator++()
{
	_number++;
	return *this;
}

Fixed Fixed::operator++(int)
{
	Fixed tmp = *this;
	_number++;
	return tmp;
}

Fixed& Fixed::operator--()
{
	_number--;
	return *this;
}

Fixed Fixed::operator--(int)
{
	Fixed tmp = *this;
	_number--;
	return tmp;
}

Fixed& Fixed::min(Fixed &a, Fixed &b)
{
	if (a < b)
		return a;
	else
		return b;
}

const Fixed& Fixed::min(const Fixed &a, const Fixed &b)
{
	if (a < b)
		return a;
	else
		return b;
}

Fixed& Fixed::max(Fixed &a, Fixed &b)
{
	if (a > b)
		return a;
	else
		return b;
}

const Fixed& Fixed::max(const Fixed &a, const Fixed &b)
{
	if (a > b)
		return a;
	else
		return b;
}

std::ostream &operator<<(std::ostream &stream, const Fixed &fixed)
{
	stream << fixed.toFloat();
	return stream;
}
