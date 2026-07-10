/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 19:06:05 by jde-sain          #+#    #+#             */
/*   Updated: 2025/10/28 19:06:06 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"

static void	initData(Data *d)
{
	d->x = 1;
	d->y = 2;
}

int	main(void)
{
	Data		d;
	Data		*demo;
	uintptr_t	ptr;

	initData(&d);
	std::cout << "-- INITIALIZATION --\n";
	std::cout << "From data d, initialization of x = " << d.x << " and y = " << d.y << '\n';
	std::cout << "Adress of Data d struct before serialization: " << &d << '\n';
	std::cout << '\n';

	std::cout << "-- FUNCTIONS CALLS --\n";
	ptr = Serializer::serialize(&d);
	std::cout << "Serialize function output assigned to variable ptr: " << ptr << '\n';
	demo = Serializer::deserialize(ptr);
	std::cout << "Deserialize function output assigned to struct Data demo: " << demo << '\n';
	std::cout << '\n';

	std::cout << "-- COMPARISONS --\n";
	std::cout << "Adress of Data d = " << &d << " and adress of Data demo = " << demo << '\n';
	std::cout << "Comparison between d.x and demo->x: " << d.x << " and " << demo->x << '\n';
	std::cout << "Comparison between d.y and demo->y: " << d.y << " and " << demo->y << '\n';
}