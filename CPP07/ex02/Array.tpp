/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 19:07:58 by jde-sain          #+#    #+#             */
/*   Updated: 2025/10/28 19:07:59 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

template<typename T>
Array<T>::Array()
{
	_size = 0;
	_array = new T[_size];
	return ;
}

template<typename T>
Array<T>::Array(unsigned int n)
{
	_size = n;
	_array = new T[_size];
	for (int i = 0; i < _size; i++)
		_array[i] = 0;
	return ;
}

template<typename T>
Array<T>&	Array<T>::operator=(const Array<T>& rhs)
{
	if (this != &rhs)
	{
		_size = rhs._size;
		_array = new T[_size];
		for (int i = 0; i < rhs._size; i++)
			_array[i] = rhs._array[i];
	}
	return (*this);
}

template<typename T>
Array<T>::Array(const Array<T>& cpy)
{
	*this = cpy;
	return ;
}

template<typename T>
Array<T>::~Array()
{
	delete[] _array;
	return ;
}

template<typename T>
T& Array<T>::operator[](int i)
{
	if (i < 0 || i >= _size)
		throw OutOfBoundsException();
	return _array[i];
}

template<typename T>
const char*	Array<T>::OutOfBoundsException::what() const throw()
{
	return "Index is out of bounds !\n";
}

template<typename T>
int	Array<T>::size() const
{
	return (_size);
}