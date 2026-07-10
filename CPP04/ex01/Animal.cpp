/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 17:09:31 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/26 17:09:32 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal() : _type("Animal")
{
	std::cout << "Animal constructor called.\n";
	return ;
}

Animal&	Animal::operator=(const Animal& op)
{
	std::cout << "Animal operator= called.\n";
	if (this != &op)
	{
		_type = op._type;
	}
	return (*this);
}

Animal::Animal(const Animal& cpy)
{
	std::cout << "Animal copy constructor called.\n";
	*this = cpy;
	return ;
}

Animal::~Animal()
{
	std::cout << "Animal destructor called.\n";
	return ;
}

void	Animal::makeSound() const
{
	std::cout << "An animal made a sound.\n";
	return ;
}

std::string	Animal::getType() const
{
	return (this->_type);
}

void	Animal::setType(const std::string &newType)
{
	_type = newType;
	return ;
}
