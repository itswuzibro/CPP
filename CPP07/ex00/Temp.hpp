/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Temp.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 19:07:31 by jde-sain          #+#    #+#             */
/*   Updated: 2025/10/28 19:07:32 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef TEMP_HPP
# define TEMP_HPP
# include <iostream>

template<typename T>
void		swap(T& a, T& b)
{
	T tmp;

	tmp = a;
	a = b;
	b = tmp;
	return ;
}

template<typename T>
T const&	min(T const& a, T const& b)
{
	if (a < b)
		return (a);
	else if (a > b)
		return (b);
	else
		return (b);
}

template<typename T>
T const&	max(T const& a, T const& b)
{
	if (a > b)
		return (a);
	else if (a < b)
		return (b);
	else
		return (b);
}

#endif