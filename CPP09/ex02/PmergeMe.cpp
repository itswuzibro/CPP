/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 15:20:59 by jde-sain          #+#    #+#             */
/*   Updated: 2026/03/27 20:39:15 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

PmergeMeException::PmergeMeException()
{
	return ;
}

PmergeMeException::PmergeMeException(const std::string& message)
{
	_msg = message;
	return ;
}

PmergeMeException&	PmergeMeException::operator=(const PmergeMeException& rhs)
{
	if (this != &rhs)
		this->_msg = rhs._msg;
	return (*this);
}

PmergeMeException::PmergeMeException(const PmergeMeException& cpy)
{
	*this = cpy;
	return ;
}

PmergeMeException::~PmergeMeException() throw()
{
	return ;
}

const char	*PmergeMeException::what() const throw()
{
	return (_msg.c_str());
}

Timer::Timer()
{
	return ;
}

Timer::Timer(const Timer& cpy)
{
	*this = cpy;
	return ;
}

Timer&	Timer::operator=(const Timer& rhs)
{
	if (this != &rhs)
		_start = rhs._start;
	return (*this);
}

Timer::~Timer()
{
	return ;
}

void	Timer::StartChrono()
{
	gettimeofday(&_tv, NULL);
	_start = _tv.tv_sec * 1000000 + _tv.tv_usec;
	return ;
}

void Timer::StopChrono()
{
	double TimeElasped;

	gettimeofday(&_tv, NULL);
	TimeElasped = static_cast<double>(_tv.tv_sec * 1000000 + _tv.tv_usec - _start) / 1000000;
	std::cout << std::fixed << TimeElasped << " seconds" << '\n';
	return ;
}
