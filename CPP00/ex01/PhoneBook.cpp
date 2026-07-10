/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/08 17:23:41 by jde-sain          #+#    #+#             */
/*   Updated: 2025/07/08 17:23:42 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include "Contact.hpp"

PhoneBook::PhoneBook(void)
{
	// std::cout << "PhoneBook: Constructor Called\n";
}

PhoneBook::~PhoneBook(void)
{
	// std::cout << "PhoneBook: Destructor Called\n";
}

// récupère l'input après chaque question
void	PhoneBook::ask_question_and_get_answer(std::string question, bool isPhone)
{
	std::cout << question << " : \n";
	while (std::getline(std::cin, this->user_input))
	{
		if ((isPhone == true) && (is_num(this->user_input) == false))
			std::cout << "Please enter a valid phone number: \n";
		else if (!this->user_input.empty())
				break ;
		else
			std::cout << "Please enter an input: \n";
	}
}

// attribue les réponses aux questions
void	PhoneBook::add(int i)
{
	ask_question_and_get_answer("Enter the first name", false);
	contacts[i].set_first_name(this->user_input);

	ask_question_and_get_answer("Enter the last name", false);
	contacts[i].set_last_name(this->user_input);

	ask_question_and_get_answer("Enter the nickname", false);
	contacts[i].set_nickname(this->user_input);

	ask_question_and_get_answer("Enter the phone number", true);
	contacts[i].set_phone_number(this->user_input);

	ask_question_and_get_answer("Enter your.. darkest secret..", false);
	contacts[i].set_darkest_secret(this->user_input);
}

// print le tableau de recherche 
void	PhoneBook::search(void)
{
	std::cout << std::setw(45) << std::setfill('_') << "" << std::endl;
	std::cout << "|  index   |first name| last name| nickname |\n";
	std::cout << "‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾\n";
	for (int i = 0; i <= 7; i++)
	{
		std::cout << "|         " << i << "|";
		write_in_tab(this->contacts[i].get_first_name());
		std::cout << "|";
		write_in_tab(this->contacts[i].get_last_name());
		std::cout << "|";
		write_in_tab(this->contacts[i].get_nickname());
		std::cout << "|\n";
	}
}

// écrit la ligne dans le tableau avec contrainte si str > 10 char 
void	PhoneBook::write_in_tab(std::string s)
{
	int	str_size = s.size();

	if (s.size() > 10)
	{
		s.resize(9);
		s.resize(10, '.');
		std::cout << s;
	}
	else
	{
		std::cout << std::setw(10 - str_size) << std::setfill(' ') << "";
		std::cout << s;
	}
}

// print les attributs d'un contact
void	PhoneBook::check_contact(int index)
{
	std::cout << "Contact n°" << index << " summary:\n";
	std::cout << "First name = " << this->contacts[index].get_first_name() << "\n";
	std::cout << "Last name = " << this->contacts[index].get_last_name()  << "\n";
	std::cout << "Nickname = " << this->contacts[index].get_nickname()  << "\n";
	std::cout << "Phone number = " << this->contacts[index].get_phone_number()  << "\n";
}

// false si ne trouves pas de digit 
bool	PhoneBook::is_num(std::string s)
{
	for (int i = 0; s[i]; i++)
	{
		if (!std::isdigit(s[i]))
			return (false);
	}
	return (true);
}

std::string	PhoneBook::get_user_input(void)
{
	return(this->user_input);
}
