/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/08 17:23:06 by jde-sain          #+#    #+#             */
/*   Updated: 2025/07/08 17:23:07 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

void cap(char *s)
{
	for (int i = 0; s[i]; i++)
		s[i] = std::toupper(s[i]);
}

int main(int ac, char **av)
{
	if (ac > 1)
	{
		for (int i = 1; av[i]; i++)
		{
			cap(av[i]);
			std::cout << av[i];
			if (av[i + 1] != NULL)
				std::cout << " ";
		}
		std::cout << std::endl;
	}
	else
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
	return (0);
}