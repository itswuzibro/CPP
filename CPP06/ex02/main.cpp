/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 19:06:40 by jde-sain          #+#    #+#             */
/*   Updated: 2025/10/28 19:06:41 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Base.hpp"
# include "A.hpp"
# include "B.hpp"
# include "C.hpp"
# include <iostream>
# include <cstdlib>

Base*	generate(void)
{
	int random = rand() % 3;

	if (random == 0)
		return (new A);
	else if (random == 1)
		return (new B);
	else if (random == 2)
		return (new C);
	return (NULL);
}

void	identify(Base* p)
{
	if (dynamic_cast<A*>(p))
		std::cout << "A (via pointer)\n";
	else if (dynamic_cast<B*>(p))
		std::cout << "B (via pointer)\n";
	else if (dynamic_cast<C*>(p))
		std::cout << "C (via pointer)\n";
	return ;
}

void	identify(Base& p)
{
	try
	{
		(void)dynamic_cast<A&>(p);
		std::cout << "A (via reference)\n";
	}
	catch (const std::exception& e)
	{
		std::cerr << "class A: " << e.what() << '\n';
	}
	try
	{
		(void)dynamic_cast<B&>(p);
		std::cout << "B (via reference)\n";
	}
	catch (const std::exception& e)
	{
		std::cerr << "class B: " << e.what() << '\n';
	}
	try
	{
		(void)dynamic_cast<C&>(p);
		std::cout << "C (via reference)\n";
	}
	catch (const std::exception& e)
	{
		std::cerr << "class C: " << e.what() << '\n';
	}
	return ;
}

int	main(void)
{
	srand(time(NULL));
	Base *randomClass = generate();

	identify(*randomClass);
	identify(randomClass);

	delete randomClass;
	return (0);
}