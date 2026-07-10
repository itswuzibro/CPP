/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 19:04:59 by jde-sain          #+#    #+#             */
/*   Updated: 2025/10/28 19:05:35 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter()
{
	std::cout << "ScalarConverter default constructor called.\n";
	return ;
}

ScalarConverter& ScalarConverter::operator=(const ScalarConverter& rhs)
{
	std::cout << "ScalarConverter operator= called.\n";
	if (this != &rhs)
	{
		// no attribute to copy
	}
	return (*this);
}

ScalarConverter::ScalarConverter(const ScalarConverter& cpy)
{
	std::cout << "ScalarConverter copy constructor called.\n";
	*this = cpy;
	return ;
}

ScalarConverter::~ScalarConverter()
{
	std::cout << "ScalarConverter destructor called.\n";
	return ;
}

static void	infinityConversion(std::string input) // 0
{
	if (input == "nan" || input == "nanf")
	{
		std::cout << "char: impossible\n";
		std::cout << "int: impossible\n";
		std::cout << "float: nanf\n";
		std::cout << "double: nan\n";
	}
	else if (input == "+inf" || input == "+inff" ||
			input == "inf"  || input == "inff")
	{
		std::cout << "char: impossible\n";
		std::cout << "int: impossible\n";
		std::cout << "float: inff\n";
		std::cout << "double: inf\n";
	}
	else if (input == "-inf" || input == "-inff")
	{
		std::cout << "char: impossible\n";
		std::cout << "int: impossible\n";
		std::cout << "float: -inff\n";
		std::cout << "double: -inf\n";
	}
	return ;
}

static void	charConversion(std::string input) // 1
{
	char	c;
	
	c = input[0];
	std::cout << "char: '" << c << "'\n";
	std::cout << "int: " << static_cast<int> (c) << '\n';
	std::cout << "float: " << static_cast<float>(c) << ".0f\n";
	std::cout << "double: " << static_cast<double>(c) << ".0\n";
	return ;
}

static void	intConversion(std::string input) // 2
{
	long int	i;
	
	i = atol(input.c_str());
	if (isprint(i) == 0)
	{
		std::cout << "char: Non displayable.\n";
		std::cout << "int: " << i << '\n';
		std::cout << "float: " << static_cast<float>(i) << ".0f\n";
		std::cout << "double: " << static_cast<double>(i) << ".0\n";
	}
	else
	{
		std::cout << "char: '" << static_cast<char>(i) << "'\n";
		std::cout << "int: " << i << '\n';
		std::cout << "float: " << static_cast<float>(i) << ".0f\n";
		std::cout << "double: " << static_cast<double>(i) << ".0\n";
	}
	return ;
}

static void	floatConversion(std::string input) // 3
{
	float	f;

	f = atof(input.c_str());
	if (isprint(static_cast<int>(f)) == 0)
	{
		std::cout << "char: Non displayable.\n";
		std::cout << "int: " << static_cast<int>(f) << '\n';
		std::cout << "float: " << f << ".0f\n";
		std::cout << "double: " << static_cast<double>(f) << ".0\n";
	}
	else
	{
		std::cout << "char: '" << static_cast<char>(f) << "'\n";
		std::cout << "int: " << static_cast<int>(f) << '\n';
		std::cout << "float: " << f << ".0f\n";
		std::cout << "double: " << static_cast<double>(f) << ".0\n";
	}
	return ;
}

static void	doubleConversion(std::string input) // 4
{
	double	d;

	d = strtod(input.c_str(), NULL);
	if (isprint(static_cast<int>(d)) == 0)
	{
		std::cout << "char: Non displayable.\n";
		std::cout << "int: " << static_cast<int>(d) << '\n';
		std::cout << "float: " << static_cast<float>(d) << ".0f\n";
		std::cout << "double: " << d << ".0\n";
	}
	else
	{
		std::cout << "char: \'" << static_cast<char>(d) << "\'\n";
		std::cout << "int: " << static_cast<int>(d) << '\n';
		std::cout << "float: " << static_cast<float>(d) << ".0f\n";
		std::cout << "double: " << d << ".0\n";
	}
	return ;
}

static void	floatOrDoubleOverflow(std::string input) // 5
{
	float	f;
	double	d;

	f = atof(input.c_str());
	d = strtod(input.c_str(), NULL);
	if (input[0] == '-' && (!std::isinf(f) || !std::isinf(d)))
	{
		std::cout << "char: impossible\n";
		std::cout << "int: impossible\n";
		std::cout << "float: -inff\n";
		std::cout << "double: -inf\n";
	}
	else
	{
		std::cout << "char: impossible\n";
		std::cout << "int: impossible\n";
		std::cout << "float: inff\n";
		std::cout << "double: inf\n";
	}
	return ;
}

/* char 'd' - int 0 - float 0.0f - double 0.0 */
static int	detectType(std::string input)
{
	bool			dot = false;
	size_t			end = input.size() - 1;
	long long int	i = atol(input.c_str());

	if (i < INT_MIN || i > INT_MAX)
		return (6);
	if (!input.compare("nan") || !input.compare("nanf") // infinity
		|| !input.compare("inf") || !input.compare("-inf")
		|| !input.compare("inff") || !input.compare("-inff"))
		return (0);
	if (input.size() == 1 && isalpha(input[0]) != 0) // char
		return (1);
	else if (input[end] == 'f') // float
		return (3);
	else
	{
		for (size_t i = 0; i < input.length(); i++)
			if (input[i] == '.')
				dot = true;
	}
	if (dot == true) // double
		return (4);
	else
		return (2); // int
	return (6);
}

void	ScalarConverter::convert(std::string input) // switch through for the right case
{
	if (!input.compare(""))
	{
		std::cout << "String is empty\n";
		return ;
	}
	int	type;

	type = detectType(input);	
	std::cout << "printing input untouched: " << input << '\n';
	std::cout << "value returned for the switch: " << type << '\n';
	std::cout << '\n';
	switch (type)
	{
		case 0:
		{
			infinityConversion(input);
			break ;
		}
		case 1:
		{
			charConversion(input);
			break ;
		}
		case 2:
		{
			intConversion(input);
			break ;
		}
		case 3:
		{
			floatConversion(input);
			break ;
		}
		case 4:
		{
			doubleConversion(input);
			break ;
		}
		case 5:
		{
			floatOrDoubleOverflow(input);
			break ; 
		}
		default:
		{
			std::cout << "Couldnt convert input\n";
			return ;
		}
	}
}
