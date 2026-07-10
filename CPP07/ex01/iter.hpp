/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 19:04:26 by jde-sain          #+#    #+#             */
/*   Updated: 2025/10/28 19:04:27 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_HPP
# define ITER_HPP
# include <iostream>
# include <string>

template<typename T, typename RT>
void	iter(T *arrayAdress, size_t arrayLenght, RT (*f))
{
	for (size_t	i = 0; i < arrayLenght; i++)
		f(arrayAdress[i]);
}

template<typename T>
void	printTabElement(T const& element)
{
	std::cout << "Element of received tab: " << element << '\n';
	return ;
}

template<typename T>
void	capitalize(T& letter)
{
	letter -= 32;
	return ;
}

template<typename T>
void	addExclamation(T& str)
{
	str += " !";
	return ;
}

#endif