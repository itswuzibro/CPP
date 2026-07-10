/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 17:18:41 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/26 17:18:57 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat()
{
	_type = "Cat";
	_brain = new Brain();
	std::cout << "Cat constructor called.\n";
	return ;
}

Cat&	Cat::operator=(const Cat& op)
{
	if (this != &op)
	{
		_type = op._type;
		_brain = new Brain(*op._brain);
	}
	return (*this);
}

Cat::Cat(const Cat& cpy) : AAnimal(cpy)
{
	*this = cpy;
	return ;
}

Cat::~Cat()
{
	std::cout << "Cat destructor called.\n";
	delete _brain;
	return ;
}

void	Cat::makeSound() const
{
	std::cout << "Cat makes a sound: *ANNOYING meowmeowmeowmeowmeow*.\n";
	return ;
}

Brain*	Cat::getBrain() const
{
	return (_brain);
}