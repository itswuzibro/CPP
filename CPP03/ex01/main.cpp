/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 18:38:22 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/19 19:53:57 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main(void)
{
	ScavTrap	mdr("Robert");

	std::cout << "Checking Scav hit points attributes :" << mdr.getEnergyPoints() << "\n";
	mdr.attack("Jean-Eude");
	std::cout << "Calling ClapTrap functions with ScavTrap " << mdr.getName() << " below \n";
	mdr.takeDamage(5);
	std::cout << "Using Gatekeeper mode below \n";
	mdr.guardGate();
	return (0);
}
