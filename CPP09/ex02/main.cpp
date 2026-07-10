/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 15:20:55 by jde-sain          #+#    #+#             */
/*   Updated: 2026/03/27 21:22:49 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* The MergeInsertion algorithm consists of three phases: pairwise comparison, recursion, and insertion.*/

#include "PmergeMe.hpp"

int	strIsDigit(char *str)
{
	for (int i = 0; str[i]; ++i)
	{
		if (!std::isdigit(str[i]) && str[i] != '+')
			return (0);
	}
	return (1);
}

int	checkArguments(int ac, char **av)
{
	std::string actual;
	std::string tmp;

	for (int i = 1; i < ac; ++i)
	{
		actual = av[i];
		if (!strIsDigit(av[i]))
			return (0);
		for (int j = 1; j < i; ++j)
		{
			tmp = av[j];
			if (actual == tmp)
				return (0);
		}
	}
	return (1);
}

int main(int ac, char **av) 
{
	std::vector<size_t>	vector;
	std::deque<size_t>	deque;
	Timer				timer;

	bool	debug = true;
	if (ac > 2 && checkArguments(ac,av))
	{
		try
		{
			fill(ac, av, vector);
			fill(ac, av, deque);
			timer.StartChrono();
			algo(vector, "VECTOR", debug);
			std::cout << "Time to process a range of " << ac - 1 << " elements with std::[std::vector] : ";
			timer.StopChrono();
			std::cout << '\n' << std::endl;
			timer.StartChrono();
			algo(deque, "DEQUE", debug);
			std::cout << "Time to process a range of " << ac - 1 << " elements with std::[std::deque] : ";
			timer.StopChrono();
		}
		catch(const std::exception& e)
		{
			std::cerr << e.what();
			return (1);
		}
	}
	else
		std::cerr << "Arguments needed: positive ints sequence without duplicates.\n";
	return (0);
}