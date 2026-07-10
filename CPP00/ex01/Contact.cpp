/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/08 17:23:15 by jde-sain          #+#    #+#             */
/*   Updated: 2025/07/08 17:23:16 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

Contact::Contact()
{
	// std::cout << "Contact: Constructor Called\n";
}

Contact::~Contact()
{
	// std::cout << "Contact: Destructor Called\n";
}

std::string	Contact::get_first_name()
{
	return (this->first_name);
}

void	Contact::set_first_name(std::string &fn)
{
	first_name = fn;
}


std::string	Contact::get_last_name()
{
	return (this->last_name);
}

void	Contact::set_last_name(std::string &ln)
{
	last_name = ln;
}


std::string	Contact::get_nickname()
{
	return (this->nickname);
}

void	Contact::set_nickname(std::string &nn)
{
	nickname = nn;
}


std::string	Contact::get_phone_number()
{
	return (this->phone_number);
}

void	Contact::set_phone_number(std::string &pn)
{ 
	phone_number = pn;
}


std::string	Contact::get_darkest_secret()
{
	return (this->darkest_secret);
}

void	Contact::set_darkest_secret(std::string &ds)
{
	darkest_secret = ds;
}
