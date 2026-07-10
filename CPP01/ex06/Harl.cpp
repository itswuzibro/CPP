/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/08 20:40:24 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/05 17:40:16 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

Harl::Harl()
{
	std::cout << "Constructor called\n";
	return ;
}

Harl::~Harl()
{
	std::cout << "Destructor called\n";
	return ;
}

void	Harl::debug()
{
	std::cout << "[ DEBUG ]\n";
	std::cout << "I love having extra bacon for my 7XL buger.\n";
	std::cout << "\n";
	return ;
}

void	Harl::info()
{
	std::cout << "[ INFO ]\n";
	std::cout << "I cannot believe extra bacon cost more !\n";
	std::cout << "\n";
	return ;
}

void	Harl::warning()
{
	std::cout << "[ WARNING ]\n";
	std::cout << "I think i deserve to have extra bacon for free.\n";
	std::cout << "\n";
	return ;
}

void	Harl::error()
{
	std::cout << "[ ERROR ]\n";
	std::cout << "This is unacceptable! I want to speak to the manager right now.\n";
	return ;
}

void	Harl::complain(std::string level)
{
	void (Harl::*fts[])() = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};
	std::string levels[] = {"DEBUG", "INFO", "WARNING", "ERROR"};

	for (int i = 0; i < 4; i++)
	{
		if (levels[i] == level)
		{
			(this->*fts[i])();
			return ;
		}
	}
}

int		Harl::attribution(std::string level)
{
	std::string levels[] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	int			num[] = {0, 1, 2, 3};
	int			res;

	for (int i = 0; i < 4; i++)
	{
		if (levels[i] == level)
			res = num[i];
	}
	return (res);
}
