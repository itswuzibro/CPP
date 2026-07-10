/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 18:03:19 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/19 19:56:19 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap()
{
	std::cout << "ClapTrap default constructor called.\n";
	return ;
}

ClapTrap::ClapTrap (const std::string &initName) : _name(initName), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
	std::cout << "ClapTrap " << _name << " deployed via Constructor.\n";
	return ;
}

ClapTrap&	ClapTrap::operator=(const ClapTrap &op)
{
	std::cout << "ClapTrap Operator called.\n";
	if (this != &op)
	{
		_name = op.getName();
		_hitPoints = op.getHitPoints();
		_energyPoints = op.getEnergyPoints();
		_attackDamage = op.getAttackDamage();
	}
	return (*this);
}

ClapTrap::ClapTrap(const ClapTrap& cpy)
{
	std::cout << "ClapTrap Copy constructor called.\n";
	*this = cpy;
	return ;
}

ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrap " << _name << " destroyed via Destructor.\n";
	return ;
}

std::string	ClapTrap::getName() const
{
	return (this->_name);
}

int		ClapTrap::getHitPoints() const
{
	return (this->_hitPoints);
}

int		ClapTrap::getEnergyPoints() const
{
	return (this->_energyPoints);
}

int		ClapTrap::getAttackDamage() const
{
	return (this->_attackDamage);
}

void	ClapTrap::attack(const std::string& target)
{
	if (_hitPoints <= 0)
	{
		std::cout << "ClapTrap " << _name << " already destroyed !\n";
		return ;
	}

	if (_hitPoints > 0 && _energyPoints > 0)
	{
		std::cout << "ClapTrap " << _name << " uses an energy point to attack !\n";
		_energyPoints--;
		std::cout << "ClapTrap " << _name << " attacks " << target << ", causing " << _attackDamage << " points of damage!\n";
		std::cout << "ClapTrap " << _name << " now has " << _energyPoints << " energy points remaining.\n";
	}
	else
		std::cout << "ClapTrap " << _name << " has no energy points to attack !\n";

	std::cout << "\n";
	return ;
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	if (_hitPoints <= 0)
	{
		std::cout << "ClapTrap " << _name << " already destroyed !\n";
		return ;
	}

	_hitPoints -= amount;
	std::cout << "ClapTrap " << _name << " took " << amount << " of damage !\n";
	std::cout << "ClapTrap " << _name << " now has " << _hitPoints << " hit points left.\n";

	if (_hitPoints == 0)
		std::cout << "ClapTrap " << _name << " has been destroyed !\n";

	std::cout << "\n";
	return ;
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	if (_hitPoints <= 0)
	{
		std::cout << "ClapTrap " << _name << " already destroyed !\n";
		return ;
	}

	if (_hitPoints > 0 && _energyPoints > 0)
	{
		_hitPoints += amount;
		std::cout << "ClapTrap " << _name << " uses an energy point to repair itself !\n";
		_energyPoints--;
		std::cout << "ClapTrap " << _name << " now has " << _hitPoints << " hit points and " << _energyPoints << " energy points remaining !\n";
	}
	else
		std::cout << "ClapTrap " << _name << "has no energy points to repair itself !\n";

	std::cout << "\n";
	return ;
}
