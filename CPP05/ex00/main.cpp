/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 17:36:19 by jde-sain          #+#    #+#             */
/*   Updated: 2025/09/30 17:38:00 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include <stdexcept>
#include <iostream>

int	main(void)
{
	try
	{
		Bureaucrat a("Lucius", 2);
		std::cout << a << "\n";
		a.gradeUp();
		std::cout <<  "New grade is now : " << a.getGrade() << "\n";
		std::cout << a << "\n";
		a.gradeUp();
	}
	catch (std::exception &e)
	{
		std::cerr << "Exception: " << e.what() << "\n";
	}
	try
	{
		Bureaucrat b("Kaniel", 150);
		std::cout << b << "\n";
		b.gradeDown();
	}
	catch (std::exception &e)
	{
		std::cerr << "Exception: " << e.what() << "\n";
	}
	return (0);
}
