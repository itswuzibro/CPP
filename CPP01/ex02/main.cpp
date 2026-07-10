/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 20:31:09 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/05 17:02:29 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

int	main()
{
	std::string string = "HI THIS IS BRAIN";
	std::string *stringPTR = &string;
	std::string &stringREF = string;

	std::cout << "\n";

	std::cout << "Memory adress of the string variable = " << &string << "\n";
	std::cout << "Memory adress held by stringPTR = " << &stringPTR << "\n";
	std::cout << "Memory adress held by stringREF = " << &stringREF << "\n";

	std::cout << "\n";

	std::cout << "Value of the string = " << string << "\n";
	std::cout << "Value pointed to by stringPTR = " << *stringPTR << "\n";
	std::cout << "Value pointed to by stringREF = " << stringREF << "\n";

	std::cout << "\n";
}