/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 15:17:07 by jde-sain          #+#    #+#             */
/*   Updated: 2026/03/27 21:20:39 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"
#include <stdlib.h>
#include <sstream>

/*The concept of a stack, a last-in/first-out construct, is integral to the left-to-right evaluation of RPN. In the example 3 4 −, first the 3 is put onto the stack, then the 4; the 4 is now on top and the 3 below it. The subtraction operator removes the top two items from the stack, performs 3 − 4, and puts the result of −1 onto the stack.

Common language in this context refers to items being pushed onto the stack when added and popped or removed from the stack when taken off.

The advantage of reverse Polish notation is that it removes the need for order of operations and parentheses that are required by infix notation and can be evaluated linearly, left-to-right. For example, the infix expression (3 + 4) × (5 + 6) becomes 3 4 + 5 6 + × in reverse Polish notation.*/

bool	isOperator(char	c)
{
	if (c == '+' || c == '-' || c == '*' || c == '/')
		return (true);
	return (false);
}

void	performOperation(std::stack<int>& stack, char& op)
{
	if (stack.size() < 2)
		throw RPNException("Not enough ints in the stack to perform operation.");

	int	a = 0;
	int	b = 0;
	int	result = 0;

	b = stack.top();
	stack.pop();
	a = stack.top();
	stack.pop();

	if (op == '+')
		result = a + b;
	if (op == '-')
		result = a - b;
	if (op == '*')
		result = a * b;
	if (op == '/')
	{
		if (b == 0)
			throw RPNException("Cannot divided by 0.");
		result = a / b;
	}
	stack.push(result);
	// std::cout << "operation gave = " << result << "\n";
}

int	main(int ac, char **av)
{
	if (ac != 2)
	{
		std::cerr << "Program takes only one arguments. Please use quotes.\n";
		return (1);
	}
	
	if (strlen(av[1]) < 1)
	{
		std::cerr << "Input is empty.\n";
		return (1);
	}
		
	try
	{
		std::stack<int>				stack;
		std::string					line;
		std::istringstream			iss(av[1]);
		
		while (std::getline(iss, line, ' '))
		{
			// std::cout << '|' << line << "| ";
			if (atoi(line.c_str()) > 9)
				throw RPNException("Number must be between 0 - 9.");
			if (isdigit(line[0]) && line.length() == 1)
				stack.push(atoi(line.c_str()));
			else if (isOperator(line[0]) == true)
				performOperation(stack, line[0]);
			else
				throw RPNException("Found unusable char.");
		}
		if (stack.size() == 1)
			std::cout << "Result => " << stack.top() << '\n';
		else
			throw RPNException("Not a reversed polish notation.");
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
		return (1);
	}
	return (0);
}