/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/08 17:23:26 by jde-sain          #+#    #+#             */
/*   Updated: 2025/07/08 17:23:27 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"
#include "PhoneBook.hpp"


int	main(void)
{
	PhoneBook	phonebook;
	std::string	input;
	int			i = 0;

	std::cout << "\033[1;31mWelcome into the not so amazing phonebook !\n";
	while (1)
	{
		std::cout << "Use of the following commands: ADD, SEARCH or EXIT\n";
		std::cout << "> ";
		std::getline(std::cin, input);
		
		while (input != "ADD" && input != "SEARCH" && input != "EXIT"
			&& input != "add" && input != "search" && input != "exit")
		{
			std::cout << "Please enter a valid command.\n";
			std::getline(std::cin, input);
		}
		
		if (input == "ADD" || input == "add")
		{
			phonebook.add(i);
			if (i == 7)
				i = 0;
			else
				i++;
			continue ;
		}

		if (input == "SEARCH" || input == "search")
		{
			phonebook.search();
			std::cout << "Which contact would you like to consult ?\n";
			std::cout << "> ";
			std::getline(std::cin, input);
			while (input.empty() || std::atoi(input.c_str()) < 0 || std::atoi(input.c_str()) > 7 || phonebook.is_num(input) == false)
			{
				std::cout << "Please enter a valid index.\n";
				std::cout << "> ";
				std::getline(std::cin, input);
			}
			std::cout << "\n";
			phonebook.check_contact(std::atoi(input.c_str()));
			std::cout << "\n";
		}
		
		if (input == "EXIT" || input == "exit")
		{
			exit(0);
		}
	}
	return (0);
}
