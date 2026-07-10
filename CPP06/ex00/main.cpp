/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 19:04:51 by jde-sain          #+#    #+#             */
/*   Updated: 2025/10/28 19:04:52 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

int	main(int ac, char **av)
{
	// ScalarConverter sc; 
	if (ac != 2)
	{
		std::cerr << "Usage: program takes only one argument\n";
		return (1);
	}
	else
	{
		ScalarConverter::convert(av[1]);
		return (0);
	}
	return (0);
}