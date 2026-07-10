/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 17:07:44 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/26 17:07:45 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat()
{
	_type = "Cat";
	std::cout << "Cat constructor called.\n";
	return ;
}

Cat&	Cat::operator=(const Cat& op)
{
	if (this != &op)
	{
		_type = op._type;
	}
	return (*this);
}

Cat::Cat(const Cat& cpy) : Animal(cpy)
{
	*this = cpy;
	return ;
}

Cat::~Cat()
{
	std::cout << "Cat destructor called.\n";
	return ;
}

void	Cat::makeSound() const
{
	std::cout << "Cat makes a sound: *ANNOYING meowmeowmeowmeowmeow*.\n";
	return ;
}