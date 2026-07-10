/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 17:07:51 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/26 17:07:52 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog()
{
	_type = "Dog";
	std::cout << "Dog constructor called.\n";
	return ;
}

Dog&	Dog::operator=(const Dog& op)
{
	if (this != &op)
	{
		_type = op._type;
	}
	return (*this);
}

Dog::Dog(const Dog& cpy) : Animal(cpy)
{
	*this = cpy;
	return ;
}

Dog::~Dog()
{
	std::cout << "Dog destructor called.\n";
	return ;
}


void	Dog::makeSound() const
{
	std::cout << "Dog makes a sound: *LOUD BARKING*\n";
	return ;
}