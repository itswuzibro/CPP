/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 17:54:49 by jde-sain          #+#    #+#             */
/*   Updated: 2025/09/30 17:54:50 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "Intern.hpp"
#include <stdexcept>
#include <iostream>
#include <cstdlib>

int	main(void)
{
	{
		srand(time(NULL));
		Intern	someRandomIntern;
		AForm	*rrf;

		rrf = someRandomIntern.makeForm("RobotomyRequestForm", "Bender");
		delete rrf;
	}
	std::cout << '\n';
	{
		try
		{
			srand(time(NULL));
			Bureaucrat	Trump("asshole", 1);
			Intern	ElonMusk;

			AForm	*ppf = ElonMusk.makeForm("PresidentialPardonForm", "Democrats");
		
			Trump.signForm(*ppf);
			Trump.executeForm(*ppf);
			delete	ppf;
			std::cout << '\n';
			
			AForm	*scf = ElonMusk.makeForm("ShrubberyCreationForm", "Democrats");
			
			Trump.signForm(*scf);
			Trump.executeForm(*scf);
			delete	scf;
			std::cout << '\n';
			
			AForm	*rrf = ElonMusk.makeForm("RobotomyRequestForm", "Democrats");
			
			Trump.signForm(*rrf);
			Trump.executeForm(*rrf);
			delete	rrf;
			std::cout << '\n';
		}
		catch(const std::exception& e)
		{
			std::cerr << e.what() << '\n';
		}
	}
	return (0);
}
