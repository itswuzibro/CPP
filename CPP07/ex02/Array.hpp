/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 19:07:56 by jde-sain          #+#    #+#             */
/*   Updated: 2025/10/28 19:07:57 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
# define ARRAY_HPP
#include <iostream>
#include <exception>
#include <cstdlib>

template<typename T>
class Array
{
	private:
		T		*_array;
		int		_size;
	public:
		Array<T>();
		Array<T>(unsigned int n);
		Array<T>(const Array<T>& cpy);
		Array<T>&	operator=(const Array<T>& rhs);
		~Array<T>();
		int			size() const;
		T& 			operator[](int i);
		class OutOfBoundsException : public std::exception
		{
			public:
				const char* what() const throw();
		};
};

# include "Array.tpp"
#endif
