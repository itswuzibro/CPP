/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/08 20:40:19 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/05 17:51:23 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

int	main(int ac, char **av)
{
	if (ac != 2)
	{
		std::cerr << "How to use Harlfilter: ./harlFilter <\"level\" as argument> \n";
		return (1);
	}

	std::string arg = av[1];
	if (arg == "DEBUG" || arg == "INFO" || arg == "WARNING" || arg == "ERROR")
	{
		Harl	harl;
		int		value = harl.attribution(arg);
		switch (value)
		{
			case 0:
				harl.complain("DEBUG");
				__attribute__ ((fallthrough));
			case 1:
				harl.complain("INFO");
				__attribute__ ((fallthrough));
			case 2:
				harl.complain("WARNING");
				__attribute__ ((fallthrough));
			case 3:
				harl.complain("ERROR");
		}
		return (0);
	}
	else
	{
		std::cout << "[ Probably complaining about insignificant problems ]\n";
		return (0);
	}
}
