/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 17:08:04 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/26 17:08:05 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal() : _type("WrongAnimal")
{
	std::cout << "A weird animal is lurking. (WrongAnimalConstructor)\n";
	return ;
}

WrongAnimal&	WrongAnimal::operator=(const WrongAnimal& op)
{
	if (this != &op)
	{
		_type = op._type;
	}
	return (*this);
}

WrongAnimal::WrongAnimal(const WrongAnimal& cpy)
{
	*this = cpy;
	return ;
}

WrongAnimal::~WrongAnimal()
{
	std::cout << "A weird animal is running away. (WrongAnimalDestructor)\n";
	return ;
}

void		WrongAnimal::makeSound() const
{
	std::cout << "Wrong animal said: sssssaaaxzaxzaxazxaazxazx!(WrongAnimalMakeSound)\n";
	return ;
}

std::string	WrongAnimal::getType() const
{
	return (this->_type);
}

void		WrongAnimal::setType(const std::string &newType)
{
	_type = newType;
	return ;
}
