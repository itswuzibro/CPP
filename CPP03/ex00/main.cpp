/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 18:03:28 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/19 18:03:29 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main(void)
{
	ClapTrap	lol("Robert");

	lol.attack("Gérard");
	lol.takeDamage(5);
	lol.beRepaired(5);
	return (0);
}