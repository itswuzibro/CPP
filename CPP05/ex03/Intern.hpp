/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 17:54:41 by jde-sain          #+#    #+#             */
/*   Updated: 2025/09/30 17:54:42 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef INTERN_HPP
# define INTERN_HPP
#include "AForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>

class Intern
{
	private:
		
	public:
		Intern();
		Intern(const Intern& cpy);
		Intern& operator=(const Intern& op);
		~Intern();
		class NoExistingFormException : public std::exception
		{
			public:
				const char* what() const throw();
		};
		AForm*	makeForm(std::string formName, std::string formTarget);
};

#endif