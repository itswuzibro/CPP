/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 17:21:39 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/26 17:21:40 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog()
{
	_type = "Dog";
	_brain = new Brain();
	std::cout << "Dog constructor called.\n";
	return ;
}

Dog&	Dog::operator=(const Dog& op)
{
	if (this != &op)
	{
		_type = op._type;
		_brain = new Brain(*op._brain); 
	}
	return (*this);
}

Dog::Dog(const Dog& cpy) : AAnimal(cpy)
{
	*this = cpy;
	return ;
}

Dog::~Dog()
{
	std::cout << "Dog destructor called.\n";
	delete _brain;
	return ;
}


void	Dog::makeSound() const
{
	std::cout << "Dog makes a sound: *LOUD BARKING*\n";
	return ;
}

Brain* Dog::getBrain() const
{
	return (_brain);
}
