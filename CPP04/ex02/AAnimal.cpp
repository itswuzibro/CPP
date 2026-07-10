/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAnimal.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 17:18:27 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/26 17:21:20 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AAnimal.hpp"

AAnimal::AAnimal() : _type("AAnimal")
{
	std::cout << "AAnimal constructor called.\n";
	return ;
}

AAnimal&	AAnimal::operator=(const AAnimal& op)
{
	std::cout << "AAnimal operator= called.\n";
	if (this != &op)
	{
		_type = op._type;
	}
	return (*this);
}

AAnimal::AAnimal(const AAnimal& cpy)
{
	std::cout << "AAnimal copy constructor called.\n";
	*this = cpy;
	return ;
}

AAnimal::~AAnimal()
{
	std::cout << "AAnimal destructor called.\n";
	return ;
}

std::string	AAnimal::getType() const
{
	return (this->_type);
}

void	AAnimal::setType(const std::string &newType)
{
	_type = newType;
	return ;
}
