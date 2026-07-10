/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Sed.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/08 20:40:54 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/05 17:27:18 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Sed.hpp"

Sed::Sed()
{
	std::cout << "Constructor called\n";
	return ;
}

Sed::~Sed()
{
	std::cout << "Destructor called\n";
	return ;
}

void	Sed::replaceInFile(const std::string &file, const std::string &s1, const std::string &s2)
{
	std::ifstream	infile(file.c_str());
	std::string		outfilename = file + ".replace";
	std::ofstream	outfile(outfilename.c_str());
	std::string		buffer;
	size_t			pos = 0;

	if (!infile || !outfile)
	{
		std::cerr << "One of the files could not be opened correctly.\n";
		return ;
	}
	if (!s1.empty() || !s2.empty())
	{
		while (std::getline(infile, buffer))
		{
			pos = 0;
			while ((pos = buffer.find(s1, pos)) != std::string::npos)
			{
				buffer.erase(pos, s1.length());
				buffer.insert(pos, s2);
				pos += s2.length();
			}
			outfile << buffer << '\n';
		}
		return ;
	}
	else
		std::cout << "One or two strings are empty.\n";
}
