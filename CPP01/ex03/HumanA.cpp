/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 20:31:45 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/05 17:31:06 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

HumanA::HumanA(const std::string &newName, Weapon &newWeapon) : _name(newName), _weapon(newWeapon)
{
	std::cout << "Constructor called\n";
	return ;
}

HumanA::~HumanA()
{
	std::cout << "Destructor called\n";
	return ;
}

void	HumanA::attack() const
{
	std::cout << _name << " attacks with their " << _weapon.getType() << "\n";
	return ;
}