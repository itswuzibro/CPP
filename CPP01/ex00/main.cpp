/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 20:30:03 by jde-sain          #+#    #+#             */
/*   Updated: 2025/07/24 20:30:04 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int	main(void)
{
	Zombie*	alloc;

	alloc = newZombie("Michou");
	alloc->announce();
	delete	alloc;

	randomChump("Roberto");

	return (0);
}
