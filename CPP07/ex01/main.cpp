/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 19:04:29 by jde-sain          #+#    #+#             */
/*   Updated: 2025/10/28 19:04:30 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"

int	main(void)
{
	int			tabInt[5] = {0, 1, 2, 3, 4};
	char		tabChar[5] = {'h', 'e', 'l', 'l', 'o'};
	std::string	tabString[5] = {"Hello", "to", "everyone", "reading", "this"};

	iter(tabInt, 5, printTabElement<int>);
	std::cout << '\n';

	iter(tabChar, 5, capitalize<char>);
	iter(tabChar, 5, printTabElement<char>);
	std::cout << '\n';
	
	iter(tabString, 5, addExclamation<std::string>);
	iter(tabString, 5, printTabElement<std::string>);
	return (0);
}