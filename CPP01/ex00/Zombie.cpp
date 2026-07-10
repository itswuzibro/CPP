/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 20:30:27 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/05 17:22:37 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie::Zombie(std::string zombieName)
{
	std::cout << "A zombie is approaching\n";
	_name = zombieName;
	return;
}

Zombie::~Zombie()
{
	std::cout << "The zombie died for no reason\n";
	return;
}

void	Zombie::announce()
{
	std::cout << _name;
	std::cout << ": BraiiiiiiinnnzzzZ...\n";
	return ;
}
