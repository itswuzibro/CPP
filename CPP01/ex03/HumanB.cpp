/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 20:31:52 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/05 17:31:23 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

HumanB::HumanB(const std::string &newName)
{
	std::cout << "Constructor called\n";
	_name = newName;
	return ;
}

HumanB::~HumanB()
{
	std::cout << "Destructor called\n";
	return ;
}

void	HumanB::attack()
{
	std::cout << _name << " attacks with their " << _weapon->getType() << "\n";
	return ;
}

void	HumanB::setWeapon(Weapon &newWeapon)
{
	_weapon = &newWeapon;
	return ;
}