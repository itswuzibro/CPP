/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 15:17:20 by jde-sain          #+#    #+#             */
/*   Updated: 2026/03/27 21:19:03 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"

RPNException::RPNException()
{
	// unused
	return ;
}

RPNException::RPNException(const std::string& message)
{
	_msg = message;
	return ;
}

RPNException::RPNException(const RPNException& cpy)
{
	*this = cpy;
	return ;
}

RPNException& RPNException::operator=(const RPNException& rhs)
{
	if (this != &rhs)
		this->_msg = rhs._msg;
	return (*this);
}

RPNException::~RPNException() throw()
{
	return ;
}

const char	*RPNException::what() const throw()
{
	return (_msg.c_str());
}

RPN::RPN()
{
	return ;
}

RPN::RPN(const RPN& cpy)
{
	*this = cpy;
	return ;
}

RPN& RPN::operator=(const RPN& rhs)
{
	if (this != &rhs)
		_stack = rhs._stack;
	return (*this);
}

RPN::~RPN()
{
	return ;
}
