/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 18:57:22 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/19 20:05:01 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap()
{
	std::cout << "DiamondTrap default constructor called.\n";
	return ; 
}

DiamondTrap::DiamondTrap(const std::string& initName) : ClapTrap(initName + "_clap_name"), FragTrap(), ScavTrap(), _name(initName)
{
	std::cout << "DiamondTrap " << _name << " has been deployed via Constructor.\n";
	_hitPoints = 100;
	_energyPoints = 50;
	_attackDamage = 30;
	return ;
}

DiamondTrap&	DiamondTrap::operator=(const DiamondTrap& op)
{
	if (this != &op)
	{
		_name = op.getName();
		_hitPoints = op.getHitPoints();
		_energyPoints= op.getEnergyPoints();
		_attackDamage = op.getAttackDamage();
	}
	return (*this);
}

DiamondTrap::DiamondTrap(const DiamondTrap& cpy)
{
	std::cout << "DiamondTrap copy constructor called.\n";
	*this = cpy;
	return ;
}

DiamondTrap::~DiamondTrap()
{
	std::cout << "DiamondTrap "<< this->_name << " has been destroyed via Destructor.\n";
	return ;
}

void DiamondTrap::whoAmI()
{
	std::cout << "I am " << _name << ", my ClapTrap name is " << ClapTrap::_name << "\n";
}
