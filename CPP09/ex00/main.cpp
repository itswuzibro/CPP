/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 15:15:57 by jde-sain          #+#    #+#             */
/*   Updated: 2026/03/27 21:06:42 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"

int	main(int ac, char **av)
{
	if (ac != 2)
	{
		std::cerr << "Program must have one argument and one only.\n";
		return (1);
	}

	std::string inputFile = av[1];
	try
	{
		BitcoinExchange btc;
		btc.loadDataBase("data.csv");
		// btc.printDB();
		btc.processInputFile(inputFile);
	}
	catch (const BitcoinExchangeException &exception)
	{
		std::cerr << exception.what();
		return (1);
	}
	return (0);
}