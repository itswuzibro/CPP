/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 18:39:50 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/19 18:53:58 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main(void)
{
	ScavTrap	mdr("Rudy");
	FragTrap	ptdr("Célestin");

	std::cout << "\n";
	std::cout << "Attack points of FragTrap using inheritance function = " << ptdr.getAttackDamage() << "\n";

	ptdr.attack("Jean-Mouloud");
	ptdr.beRepaired(30);
	ptdr.highFivesGuys();
	return (0);
}