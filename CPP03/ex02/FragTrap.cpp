/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 18:41:09 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/19 19:58:46 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap()
{
	std::cout << "FragTrap default Constructor called.\n";
	return ;
}

FragTrap::FragTrap(const std::string& name) : ClapTrap(name)
{
	std::cout << "FragTrap " << this->_name << " deployed via Constructor.\n";
	_hitPoints = 100;
	_energyPoints = 100;
	_attackDamage = 30;
	return ;
}

FragTrap::FragTrap(const FragTrap& cpy) : ClapTrap(cpy)
{
	std::cout << "FragTrap copy Constructor called.\n";
	*this = cpy;
	return ;
}

FragTrap& FragTrap::operator =(const FragTrap& op)
{
	std::cout << "FragTrap operator called.\n";
	if (this != &op)
	{
		_name = op.getName();
		_hitPoints = op.getHitPoints();
		_energyPoints = op.getEnergyPoints();
		_attackDamage = op.getAttackDamage();
	}
	return (*this);
}

FragTrap::~FragTrap()
{
	std::cout << "FragTrap " << this->_name << " destroyed via Destructor.\n";
	return ;
}

void	FragTrap::highFivesGuys(void)
{
	std::cout << "FragTrap " << _name << " asked for a high five !\n";
	std::cout << "Anyone wanna high five?.. Guys..?\n";
	std::cout << "\n";
	return ;
}
