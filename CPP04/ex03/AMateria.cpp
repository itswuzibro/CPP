/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 17:28:14 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/27 20:24:30 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AMateria.hpp"

AMateria::AMateria()
{
	std::cout << "AMateria Default constructor called.\n";
	return ;
}

AMateria::AMateria(const std::string& type)
{
	std::cout << "AMateria constructor called.\n";
	return ;
}

AMateria& AMateria::operator=(const AMateria& op)
{
	if (this != &op)
	{
		// _type = op._type;
	}
	return (*this);
}

AMateria::AMateria(const AMateria& cpy)
{
	std::cout << "Materia copy constructor called\n";
	*this = cpy;
	return ;
}

AMateria::~AMateria()
{
	std::cout << "AMateria destructor called.\n";
	return ;
}

const std::string& AMateria::getType() const
{
	return (_type);
}

void	AMateria::use(ICharacter& target)
{
	return ;
}

