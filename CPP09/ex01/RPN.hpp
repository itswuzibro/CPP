/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 15:17:24 by jde-sain          #+#    #+#             */
/*   Updated: 2026/03/27 21:15:50 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RPN_HPP
# define RPN_HPP
# include <iostream>
# include <stack>
# include <string.h>

class RPNException : public std::exception
{
	private:
		std::string	_msg;
	public:
		RPNException();
		RPNException(const std::string& message);
		RPNException(const RPNException& cpy);
		RPNException& operator=(const RPNException& rhs);
		virtual ~RPNException() throw();
		virtual const char *what() const throw();
};

class RPN
{
	private:
		std::stack<int> _stack;
	public:
		RPN();
		RPN(const RPN& cpy);
		RPN& operator=(const RPN& rhs);
		~RPN();
};

#endif