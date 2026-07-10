/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 20:30:54 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/05 17:23:19 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie::Zombie()
{
	std::cout << "Default Constructor called\n";
	return ;
}

Zombie::Zombie(std::string zombieName)
{
	std::cout << "A zomnie is approaching\n";
	_name = zombieName;
	return ;
}

Zombie::~Zombie()
{
	std::cout << "The zombie died for no reason\n";
	return ;
}

void	Zombie::announce()
{
	std::cout << _name;
	std::cout << ": BraiiiiiiinnnzzzZ...\n";
	return ;
}

void	Zombie::setName(std::string zombieName)
{
	this->_name = zombieName;
	return ;
}
