/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/08 17:21:01 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/13 17:49:12 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"


Fixed::Fixed()
{
	// std::cout << "Default Constructor called\n";
	_nb = 0;
	return ;
}

Fixed::Fixed(const int nb)
{
	// std::cout << "Int constructor called\n";
	_nb = nb << _bits;
	return ;
}

Fixed::Fixed(const float f)
{
	// std::cout << "Float constructor called\n";
	_nb = roundf(f * (1 << _bits));
	return ;
}

Fixed::Fixed(const Fixed &cpy)
{
	// std::cout << "Copy constructor called\n";
	*this = cpy;
	return ;
}

Fixed::~Fixed()
{
	// std::cout << "Destructor called\n";
	return ;
}

Fixed&	Fixed::operator=(const Fixed& op)
{
	// std::cout << "Copy assignement operator called\n";
	this->_nb = op._nb;
	return (*this);
}

int		Fixed::getRawBits(void) const
{
	// std::cout << "getRawBits member function called\n";
	return (this->_nb);
}

void	Fixed::setRawBits(int const raw)
{
	// std::cout << "setRawBits member function called\n";
	_nb = raw;
	return ;
}

Fixed	Fixed::operator+(const Fixed& op)
{
	Fixed	res;
	// std::cout << "Add operator called\n";
	res = toFloat() + op.toFloat();
	return (res);
}

Fixed	Fixed::operator-(const Fixed& op)
{
	Fixed	res;
	// std::cout << "Substract operator called\n";
	res = toFloat() - op.toFloat();
	return (res);
}

Fixed	Fixed::operator*(const Fixed& op)
{
	Fixed	res;
	// std::cout << "Multiplication operator called\n";
	res = toFloat() * op.toFloat();
	return (res);
}

Fixed	Fixed::operator/(const Fixed& op)
{
	Fixed	res;
	// std::cout << "Division operator called\n";
	res = toFloat() / op.toFloat();
	return (res);
}

Fixed&	Fixed::operator++(void)
{
	this->_nb++;
	return (*this);
}

Fixed	Fixed::operator++(int)
{
	Fixed	tmp;

	tmp = *this;
	this->_nb++;
	return (tmp);
}

Fixed&	Fixed::operator--(void)
{
	this->_nb--;
	return (*this);
}

Fixed	Fixed::operator--(int)
{
	Fixed	tmp;

	tmp = *this;
	this->_nb--;
	return (tmp);
}

float	Fixed::toFloat(void) const
{
	return ((float)(_nb) / (1 << _bits)); // division par 256 car bits = 8
}

int		Fixed::toInt(void) const
{
	return (_nb >> _bits);
}

std::ostream	&operator<<(std::ostream &os, const Fixed &op)
{
	os << op.toFloat();
	return (os);
}

bool	Fixed::operator<(const Fixed& op) const
{
	if (this->_nb < op.getRawBits())
		return (true);
	return (false);
}

bool	Fixed::operator<=(const Fixed& op) const
{
	if (this->_nb <= op.getRawBits())
		return (true);
	return (false);
}

bool	Fixed::operator>(const Fixed& op) const
{
	if (this->_nb > op.getRawBits())
		return (true);
	return (false);
}

bool	Fixed::operator>=(const Fixed& op) const
{
	if (this->_nb >= op.getRawBits())
		return (true);
	return (false);
}

bool	Fixed::operator==(const Fixed& op) const
{
	
	if (this->_nb == op.getRawBits())
		return (true);
	return (false);
}

bool	Fixed::operator!=(const Fixed& op) const
{

	if (this->_nb != op.getRawBits())
		return (true);
	return (false);
}

Fixed&	Fixed::min(Fixed& n1, Fixed& n2)
{
	if (n1 < n2)
		return (n1);
	return (n2);
}

Fixed	Fixed::min(const Fixed& n1, const Fixed& n2)
{
	if (n1 < n2)
		return (n1);
	return (n2);
}
Fixed&	Fixed::max(Fixed& n1, Fixed& n2)
{
	if (n1 > n2)
		return (n1);
	return (n2);
}
Fixed	Fixed::max(const Fixed& n1, const Fixed& n2)
{
	if (n1 > n2)
		return (n1);
	return (n2);
}
