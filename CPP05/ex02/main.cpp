/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 17:44:48 by jde-sain          #+#    #+#             */
/*   Updated: 2025/09/30 17:53:30 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include <stdexcept>
#include <iostream>
#include <cstdlib>

int	main(void)
{
	srand(time(NULL));

	Bureaucrat 				M("M", 1);
	Bureaucrat 				Trump("Trump", 150);
	ShrubberyCreationForm	Tree("home");
	RobotomyRequestForm		Robot("T-800");
	PresidentialPardonForm	Pardon("Lucas Mangione");
	std::cout << "\n";
	
	M.signForm(Tree);
	M.executeForm(Tree);
	std::cout << "\n";

	M.signForm(Robot);
	M.executeForm(Robot);
	std::cout << "\n";
	
	M.signForm(Pardon);
	M.executeForm(Pardon);
	std::cout << "\n";
	std::cout << "\n";

	Trump.signForm(Tree);
	Trump.executeForm(Tree);
	std::cout << "\n";
	
	Trump.signForm(Robot);
	Trump.executeForm(Robot);
	std::cout << "\n";
	
	Trump.signForm(Pardon);
	Trump.executeForm(Pardon);
	std::cout << "\n";

	return (0);
}
