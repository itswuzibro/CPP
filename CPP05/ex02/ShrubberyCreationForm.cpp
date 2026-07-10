/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 17:45:01 by jde-sain          #+#    #+#             */
/*   Updated: 2025/09/30 17:45:02 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm()
{
	std::cout << "ShrubberyCreationForm default constructor called.\n";
	return ;
}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string target) : AForm("ShrubberyCreationForm", 145, 137), _target(target)
{
	std::cout << "ShrubberyCreationForm constructor called.\n";
	return ;
}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& rhs)
{
	std::cout << "ShrubberyCreationForm operator= called.\n";
	if (this != &rhs)
	{
	}
	return (*this);
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& cpy) : AForm(cpy), _target(cpy._target) 
{
	std::cout << "ShrubberyCreationForm copy constructor called.\n";
	*this = cpy;
	return ;
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{
	std::cout << "ShrubberyCreationForm destructor called.\n";
	return ;
}

void	ShrubberyCreationForm::execute(Bureaucrat const& executor) const
{
	if (!getIsSigned())
		throw (AForm::FormNotSigned());
	if (executor.getGrade() > getGradeToExecute())
		throw (AForm::GradeTooLowException());
	std::ofstream file((_target + "_shrubbery").c_str());
	file << "            .        +          .      .          ." << std::endl;
	file << "     .            _        .                    ." << std::endl;
	file << "  ,              /;-._,-.____        ,-----.__" << std::endl;
	file << "            .    (_:#::_.:::. `-._   /:, /-._, `._," << std::endl;
	file << "  `                 \\   _|`'=:_::.`.);  \\ __/ / " << std::endl;
	file << "                      ,    `./  \\:. `.   )==-'  ." << std::endl;
	file << "    .      ., ,-=-.  ,\\, +#./`   \\:.  / /           ." << std::endl;
	file << ".           \\/:/`-' , ,\\ '` ` `   ): , /_  -o" << std::endl;
	file << "       .    /:+- - + +- : :- + + -:'  /(o-) \\)     ." << std::endl;
	file << "  .      ,=':  \\    ` `/` ' , , ,:' `'--'.--'---._/`7" << std::endl;
	file << "   `.   (    \\: \\,-._` ` + '\\, ,'   _,--._,---:.__/" << std::endl;
	file << "              \\:  `  X` _| _,\\/'   .-'" << std::endl;
	file << ".               ':._:`\\____  /:'  /      .           ." << std::endl;
	file << "                    \\::.  :\\/:'  /              +" << std::endl;
	file << "   .                 `.:.  /:'  }      ." << std::endl;
	file << "           .           ):_(:;   \\           ." << std::endl;
	file << "                      /:. _/ ,  |" << std::endl;
	file << "                   . (|::.     ,`                  ." << std::endl;
	file << "     .                |::.    {|" << std::endl;
	file << "                       \\:.\\  \\ `." << std::endl;
	file << "                      /::(\\    |" << std::endl;
	file << "                      |:::/{ }  |                  " << std::endl;
	file << "                  ___/|\\::`/ (  '--._____   " << std::endl;
    file.close();
	std::cout << "Check your working directory.\n";
	return ;
}
