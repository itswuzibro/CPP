/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 15:16:06 by jde-sain          #+#    #+#             */
/*   Updated: 2026/03/27 20:51:19 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BITCOIN_EXCHANGE_HPP
# define BITCOIN_EXCHANGE_HPP
# include <iostream>
# include <fstream>
# include <sstream>
# include <string>
# include <cstring> // needed ?
# include <map>
# include <exception>
# include <stdlib.h>

class BitcoinExchangeException : public std::exception
{
	private:
		std::string	_msg;
	public:
		BitcoinExchangeException();
		BitcoinExchangeException(const std::string& message);
		BitcoinExchangeException(const BitcoinExchangeException& cpy);
		BitcoinExchangeException& operator=(const BitcoinExchangeException& rhs);
		virtual ~BitcoinExchangeException() throw();
		virtual const char *what() const throw();
};

class BitcoinExchange
{
	private:
		std::map<std::string, double> _dataBase;
	public:
		BitcoinExchange();
		BitcoinExchange(const BitcoinExchange& cpy);
		BitcoinExchange& operator=(const BitcoinExchange& rhs);
		~BitcoinExchange();
		void		loadDataBase(const std::string& dataBaseFile);
		bool		isValidDate(const std::string& date);
		void		printDB();
		void		processInputFile(const std::string& inputFile);
		bool		isAuthorizedInputLine(const std::string& line);
		bool		isValidBTCAmount(float amount);
		bool		isDigit(const std::string& s);
		std::string	getClosestDate(const std::string& date);
};

#endif