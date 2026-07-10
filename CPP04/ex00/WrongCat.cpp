/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 17:08:11 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/26 17:08:12 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"

WrongCat::WrongCat()
{
	_type = "WrongCat";
	std::cout << "WrongCat: error 404. (WrongCatConstructor)\n";
	return ;
}

WrongCat&	WrongCat::operator=(const WrongCat& op)
{
	if (this != &op)
	{
		_type = op._type;
	}
	return (*this);
}

WrongCat::WrongCat(const WrongCat& cpy) :  WrongAnimal(cpy)
{
	*this = cpy;
	return ;
}

WrongCat::~WrongCat()
{
	std::cout << "WrongCat shot down for his own good\n";
	return ;
}

void	WrongCat::makeSound() const
{
	std::cout << "Nobody will see this so fuck you !! I might be a WrongCat but i should have the same rights as a normal Cat\n";
	return ;
}