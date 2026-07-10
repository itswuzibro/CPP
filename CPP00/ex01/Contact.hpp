/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/08 17:23:20 by jde-sain          #+#    #+#             */
/*   Updated: 2025/07/08 17:23:21 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_HPP
# define CONTACT_HPP
#include <iostream>
#include <iomanip>

class Contact
{
	private:
		std::string	first_name;
		std::string	last_name;
		std::string	nickname;
		std::string	phone_number;
		std::string	darkest_secret;
	public:
		Contact();
		~Contact();
		std::string	get_first_name();
		void		set_first_name(std::string &fn);

		std::string	get_last_name();
		void		set_last_name(std::string &ln);

		std::string	get_nickname();
		void		set_nickname(std::string &nn);

		std::string	get_phone_number();
		void		set_phone_number(std::string &pn);

		std::string	get_darkest_secret();
		void		set_darkest_secret(std::string &ds);
};

#endif