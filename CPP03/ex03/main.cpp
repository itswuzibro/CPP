/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 18:56:31 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/19 20:06:48 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include "DiamondTrap.hpp"

int main(void)
{
	DiamondTrap	monster("Gilbert");
	std::cout << "DiamondTrap with FragTrap hit points " << monster.getHitPoints() << "\n";
	std::cout << "DiamondTrap with Scavtrap energy points " << monster.getEnergyPoints() << "\n";
	std::cout << "DiamondTrap with FragTrap attack damage " << monster.getAttackDamage() << "\n";
	monster.whoAmI();
	monster.attack("Michel");
	monster.guardGate();
	monster.highFivesGuys();
	return (0);
}