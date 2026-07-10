/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/08 17:23:35 by jde-sain          #+#    #+#             */
/*   Updated: 2025/07/08 17:23:36 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP
#include <iostream>
#include <iomanip>
#include <string>
#include <cstdlib>
#include <cctype>
#include <limits>
#include "Contact.hpp"


class PhoneBook
{
	public:
	PhoneBook();
	~PhoneBook();
	void		add(int i);
	void		search(void);
	void		write_in_tab(std::string s);
	void		check_contact(int index);
	bool		is_num(std::string s);
	void		ask_question_and_get_answer(std::string question, bool isPhone);
	std::string	get_user_input(void);

	private:
		Contact		contacts[8];
		std::string	user_input;
	};

#endif