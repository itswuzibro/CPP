/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/08 20:40:43 by jde-sain          #+#    #+#             */
/*   Updated: 2025/07/24 20:32:42 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Sed.hpp"

int main(int ac, char** av)
{
	Sed	sed;

	if (ac != 4)
	{
		std::cerr << "3 arguments needed: filename, string 1, string 2\n";
		return (1);
	}
	sed.replaceInFile(av[1], av[2], av[3]);
	return (0);
}
