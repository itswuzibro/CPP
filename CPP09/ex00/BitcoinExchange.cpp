/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 15:16:10 by jde-sain          #+#    #+#             */
/*   Updated: 2026/03/27 21:13:39 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"

BitcoinExchangeException::BitcoinExchangeException()
{
	// unused
	return ;
}

BitcoinExchangeException::BitcoinExchangeException(const std::string &message)
{
	_msg = message;
	return ;
}

BitcoinExchangeException::BitcoinExchangeException(const BitcoinExchangeException& cpy)
{
	*this = cpy;
	return ;
}

BitcoinExchangeException&	BitcoinExchangeException::operator=(const BitcoinExchangeException& rhs)
{
	if (this != &rhs)
		this->_msg = rhs._msg;
	return (*this);
}

BitcoinExchangeException::~BitcoinExchangeException() throw()
{
	return ;
}

const char *BitcoinExchangeException::what() const throw()
{
	return (_msg.c_str());
}

BitcoinExchange::BitcoinExchange()
{
	return ;
}

BitcoinExchange::BitcoinExchange(const BitcoinExchange& cpy)
{
	*this = cpy;
	return ;
}

BitcoinExchange& BitcoinExchange::operator=(const BitcoinExchange& rhs)
{
	if (this != &rhs)
		_dataBase = rhs._dataBase;
	return (*this);
}

BitcoinExchange::~BitcoinExchange()
{
	return ;
}

bool	BitcoinExchange::isDigit(const std::string& s)
{
	for (size_t i = 0; i < s.length(); ++i)
	{
		if (isdigit(s[i]) == false)
			return (false);
	}
	return (true);
}

bool	BitcoinExchange::isValidDate(const std::string& date)
{
	if (date.length() != 10)
		return (false);
	if (date[4] != '-' || date[7] != '-')
		return (false);

	std::string			year = date.substr(0, 4);
	std::string			month = date.substr(5, 2);
	std::string			day = date.substr(8, 2);
	int					iyear = atoi(year.c_str());
	int					imonth = atoi(month.c_str());
	int					iday = atoi(day.c_str());
	int					maxDays = 31;

	if (isDigit(year) == false || isDigit(month) == false || isDigit(day) == false)
		return (false);
	if (imonth < 1 || imonth > 12)
		return (false);
	if (imonth == 2)
		maxDays = 28;
	if (imonth == 2 && iyear % 4 == 0)
		maxDays = 29;
	if (imonth == 4 || imonth == 6 || imonth == 9 || imonth == 11)
		maxDays = 30;
	if (iday < 1 || iday > maxDays)
		return (false);
	return (true);
}

bool	BitcoinExchange::isValidBTCAmount(float amount)
{
	if (amount <= 0)
	{
		std::cerr << "Error: Not a positive number.\n";
		return (false);
	}
	if (amount >= 1000)
	{
		std::cerr << "Error: Too large a number.\n";
		return (false);
	}
	return (true);
}

std::string	BitcoinExchange::getClosestDate(const std::string& date)
{
	std::map<std::string, double>::iterator it = _dataBase.upper_bound(date);

	if (it == _dataBase.begin())
		return ("");
	it--;
	return (it->first);
}

void	BitcoinExchange::printDB()
{
	std::map<std::string, double>::iterator it;

	for (it = _dataBase.begin(); it != _dataBase.end(); ++it)
	{
		std::cout << "clef = " << it->first << " | valeur = " << it->second << '\n';
	}
	return ;
}

bool	BitcoinExchange::isAuthorizedInputLine(const std::string& line)
{
	int	pipe = 0;
	int	space = 0;
	for (size_t i = 0; i < line.length(); ++i)
	{
		if (line[i] == '|')
			pipe++;
		if (line[i] == ' ')
			space++;
	}
	if (pipe != 1 && space != 2)
		return (false);
	return (true);
}

void	BitcoinExchange::loadDataBase(const std::string& dataBaseFile)
{
	std::ifstream	file(dataBaseFile.c_str());
	std::string		line;
	double			value;

	if (!file.is_open())
		throw BitcoinExchangeException("Could not open given data base.\n");

	std::getline(file, line);
	if (line != "date,exchange_rate")
		throw BitcoinExchangeException("Wrong header detected in given data base.\n");

	while (std::getline(file, line))
	{
		std::istringstream 	iss(line);
		std::string			date;
		std::string			BTCValue;

		if (!std::getline(iss, date, ','))
			continue; //ignorer ligne vide

		if (!std::getline(iss, BTCValue))
			continue; // ignorer ligne vide

		if (isValidDate(date) == false)
			throw BitcoinExchangeException("Invalid date detected in given data base.\n");

		value = atof(BTCValue.c_str());
		_dataBase[date] = value; // std::map crée auto une entrée si celle ci n'existe pas et y associe le double donnée, parfait pour remplir une map vide
	}
	file.close();
	return ;
}


void	BitcoinExchange::processInputFile(const std::string& inputFile)
{
	std::ifstream	file(inputFile.c_str());
	std::string		line;

	if (!file.is_open())
		throw BitcoinExchangeException("Could not open input file.\n");
	
	std::getline(file, line);
	if (line != "date | value")
		throw BitcoinExchangeException("Wrong header detected in given input file.\n");

	while (std::getline(file, line))
	{
		if (isAuthorizedInputLine(line) == true)
		{
			std::istringstream	iss(line);
			std::string			date;
			std::string			BTCAmount;
			std::string			closestDate;
			double				amount;
			double				result;
		
			if (std::getline(iss, date, '|'))
				date.erase(date.length() - 1);
			if (std::getline(iss, BTCAmount))
				BTCAmount = BTCAmount.substr(1);

			if (isValidDate(date) == false)
			{
				std::cerr << "Error: bad input date -> " << date << ".\n";
				continue ;
			}
			amount = strtof(BTCAmount.c_str(), NULL);
			if (isValidBTCAmount(amount) == false)
				continue ;

			closestDate = getClosestDate(date);
			if (closestDate.empty())
			{
				std::cerr << "Error: no earlier date available.\n";
				continue ;
			}

			result = _dataBase[closestDate] * amount;
			std::cout << date << " => " << amount << " => " << result << '\n';
		}
		else
			std::cerr << "Error: Line does not follow the \"date | value\" format.\n";
	}
	file.close();
	return ;
}
