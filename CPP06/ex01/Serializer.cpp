/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Serializer.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 19:06:16 by jde-sain          #+#    #+#             */
/*   Updated: 2025/10/28 19:06:17 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"

Serializer::Serializer()
{
	std::cout << "Serializer default constructor called.\n";
	return ;
}

Serializer& Serializer::operator=(const Serializer& rhs)
{
	std::cout << "Serializer operator= called.\n";
	if (this != &rhs)
	{
		// empty class
	}
	return (*this);
}

Serializer::Serializer(const Serializer& cpy)
{
	std::cout << "Serializer copy constructor called.\n";
	*this = cpy;
	return ;
}

Serializer::~Serializer()
{
	std::cout << "Serializer destructor called.\n";
	return ;
}

void	Serializer::initData(Data *d)
{
	d->x = 1;
	d->y = 2;
}

uintptr_t Serializer::serialize(Data* ptr)
{
	return (reinterpret_cast<uintptr_t>(ptr));
}

Data* Serializer::deserialize(uintptr_t raw)
{
	return (reinterpret_cast<Data *>(raw));
}
