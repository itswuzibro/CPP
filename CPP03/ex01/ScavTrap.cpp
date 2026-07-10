/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 18:22:27 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/19 19:56:55 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

ScavTrap::ScavTrap()
{
	std::cout << "ScavTrap default Constructor called.\n";
	return ;
}

ScavTrap::ScavTrap(const std::string& _name) : ClapTrap(_name)
{
	std::cout << "ScavTrap " << this->_name << " deployed via Constructor.\n";
	return ;
}

ScavTrap::ScavTrap(const ScavTrap& cpy) : ClapTrap(cpy)
{
	std::cout << "ScavTrap copy Constructor called.\n";
	*this = cpy;
	return ;
}

ScavTrap&	ScavTrap::operator=(const ScavTrap& op)
{
	std::cout << "ScavTrap operator called.\n";
	if (this != &op)
	{
		_name = op.getName();
		_hitPoints = op.getHitPoints();
		_energyPoints= op.getEnergyPoints();
		_attackDamage = op.getAttackDamage();
	}
	return (*this);
}

ScavTrap::~ScavTrap()
{
	std::cout << "ScavTrap " << this->_name << " destroyed via Destructor.\n";
	return ;
}

void	ScavTrap::attack(const std::string& target)
{
	std::cout << "\n";
	if (_hitPoints <= 0)
	{
		std::cout << "ScavTrap " << _name << " already destroyed !\n";
		return ; 
	}

	if (_hitPoints > 0 && _energyPoints > 0)
	{
		std::cout << "ScavTrap " << _name << " uses an energy point to scav !\n";
		_energyPoints--;
		std::cout << "ScavTrap " << _name << " scaved " << target << " in the face for " << _attackDamage << " damage!\n";
		std::cout << "ScavTrap " << _name << " now has " << _energyPoints << " energy points remaining.\n";
	}

	else
		std::cout << "ScavTrap " << _name << "has no energy points to attack !\n";

	std::cout << "\n";
	return ;
}

void	ScavTrap::guardGate()
{
	if (_hitPoints <= 0)
	{
		std::cout << "ScavTrap " << _name << " is dead and cannot enter Gate keeper mode !\n";
		return ;
	}
	else
		std::cout << "ScavTrap " << _name << " is now in Gate keeper mode !\n";

	std::cout << "\n";
	return ;
}
