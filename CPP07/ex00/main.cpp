/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 19:07:26 by jde-sain          #+#    #+#             */
/*   Updated: 2025/10/28 19:07:27 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Temp.hpp"

int	main()
{
	{
		int		i = 42;
		int		j = 84;

		float	f = 42.42f;
		float	g = 84.84f;

		double	d = 24.2;
		double	e = 42.4;

		swap<int>(i, j);
		std::cout << "i: " << i << ", j: " << j << '\n';
		std::cout << '\n';
		std::cout << "minimum between " << f << " and " << g << " is " << min<float>(f, g) << '\n';
		std::cout << '\n';
		std::cout << "maximum between d and e is " << max<double>(d, e) << '\n';
	}
		std::cout << '\n';
		std::cout << "*-*-* 42 main *-*-*\n";
	{
		int a = 2;
		int b = 3;

		::swap( a, b );
		std::cout << "a = " << a << ", b = " << b << std::endl;
		std::cout << "min( a, b ) = " << ::min( a, b ) << std::endl;
		std::cout << "max( a, b ) = " << ::max( a, b ) << std::endl;
		std::string c = "chaine1";
		std::string d = "chaine2";
		::swap(c, d);
		std::cout << "c = " << c << ", d = " << d << std::endl;
		std::cout << "min( c, d ) = " << ::min( c, d ) << std::endl;
		std::cout << "max( c, d ) = " << ::max( c, d ) << std::endl;
	}
	return (0);
}