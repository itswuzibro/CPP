/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 17:29:01 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/27 19:38:03 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Ice.hpp"
#include "ICharacter.hpp"

Ice::Ice()
{
	std::cout << "Ice default constructor called.\n";
	_type = "ice";
	return ;
}

Ice& Ice::operator=(const Ice& op)
{
	std::cout << "Ice operator= called.\n";
	if (this != &op)
	{
		// nothing to copy;
	}
	return (*this);
}

Ice::Ice(const Ice& cpy) : AMateria(cpy)
{
	std::cout << "Ice copy constructor called.\n";
	*this = cpy;
	return ;
}

Ice::~Ice()
{
	std::cout << "Ice destructor called.\n";
	return ;
}

AMateria* Ice::clone() const
{
	return (new Ice());
}

void Ice::use(ICharacter& target)
{
	std::cout << "* shoots an ice bolt at " << target.getName() << " *\n";
	return ;
}