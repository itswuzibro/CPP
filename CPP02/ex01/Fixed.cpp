/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/08 17:21:01 by jde-sain          #+#    #+#             */
/*   Updated: 2025/07/08 20:50:20 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"


Fixed::Fixed()
{
	std::cout << "Default Constructor called\n";
	_nb = 0;
	return ;
}

Fixed::Fixed(const int nb)
{
	std::cout << "Int constructor called\n";
	_nb = nb << _bits;
	return ;
}

Fixed::Fixed(const float f)
{
	std::cout << "Float constructor called\n";
	_nb = roundf(f * (1 << _bits));
	return ;
}

Fixed::Fixed(const Fixed &cpy)
{
	std::cout << "Copy constructor called\n";
	*this = cpy;
	return ;
}

Fixed&	Fixed::operator=(const Fixed& op)
{
	std::cout << "Copy assignement operator called\n";
	this->_nb = op._nb;
	return (*this);
}

Fixed::~Fixed()
{
	std::cout << "Destructor called\n";
	return ;
}

float	Fixed::toFloat(void) const
{
	return ((float)(_nb) / (1 << _bits));
}

int		Fixed::toInt(void) const
{
	return (_nb >> _bits);
}

std::ostream&	operator<<(std::ostream& os, const Fixed& fixed)
{
	os << fixed.toFloat();
	return (os);
}