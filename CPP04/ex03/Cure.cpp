/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 17:29:17 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/27 19:38:09 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cure.hpp"
#include "ICharacter.hpp"

Cure::Cure()
{
	std::cout << "Cure default constructor called.\n";
	_type = "cure";
	return ;
}

Cure& Cure::operator=(const Cure& op)
{
	std::cout << "Cure operator= called.\n";
	if (this != &op)
	{
		// nothing to copy
	}
	return (*this);
}

Cure::Cure(const Cure& cpy) : AMateria(cpy)
{
	std::cout << "Cure copy constructor called.\n";
	*this = cpy;
	return ;
}

Cure::~Cure()
{
	std::cout << "Cure destructor called.\n";
	return ;
}

AMateria* Cure::clone() const
{
	return (new Cure());
}

void Cure::use(ICharacter& target)
{	
	std::cout << "* heals " << target.getName() << "'s wounds *\n";
	return ;
}
