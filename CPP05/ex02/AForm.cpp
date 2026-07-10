/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 17:44:40 by jde-sain          #+#    #+#             */
/*   Updated: 2025/09/30 17:44:41 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"

AForm::AForm() : _name("Default"), _isSigned(false), _gradeToSign(100), _gradeToExecute(150)
{
	std::cout << "Form default constructor called.\n";
	return ;
}

AForm::AForm(std::string const name, const int gts, const int gte) : _name(name), _isSigned(false), _gradeToSign(gts), _gradeToExecute(gte)
{
	std::cout << "Form " << _name << " called.\n";
	if (_gradeToSign > 150 || _gradeToExecute > 150)
		throw (GradeTooLowException());
	else if (_gradeToSign < 1 || _gradeToExecute < 1)
		throw (GradeTooHighException());
	return ;
}

AForm& AForm::operator=(const AForm& rhs)
{
	std::cout << "Form operator= called.\n";
	if (this != &rhs)
	{
		_isSigned = rhs._isSigned;
	}
	return (*this);
}

AForm::AForm(const AForm& cpy) : _name(cpy._name), _isSigned(cpy._isSigned), _gradeToSign(cpy._gradeToSign), _gradeToExecute(cpy._gradeToExecute)
{
	std::cout << "Form copy constructor called.\n";
	*this = cpy;
	return ;
}

AForm::~AForm()
{
	std::cout << "Form destructor called.\n";
	return ;
}

const char*	AForm::GradeTooHighException::what() const throw()
{
	return "Grade too high detected !\n";
}

const char*	AForm::GradeTooLowException::what() const throw()
{
	return "Grade too low detected !\n";
}

const char*	AForm::FormNotSigned::what() const throw()
{
	return "Form has not be signed !\n";
}

const std::string	AForm::getName() const
{
	return (_name);
}

bool	AForm::getIsSigned() const 
{
	return (_isSigned);
}

void	AForm::setIsSigned(bool value)
{
	_isSigned = value;
	return ;
}
int	AForm::getGradeToSign() const
{
	return (_gradeToSign);
} 

int	AForm::getGradeToExecute() const
{
	return (_gradeToExecute);
}

void	AForm::beSigned(Bureaucrat& bureaucrat)
{
	if (bureaucrat.getGrade() <= _gradeToSign)
	{
		_isSigned = true;
		std::cout << "A form has been signed.\n";
	}
	else if (bureaucrat.getGrade() > _gradeToSign)
		throw (AForm::GradeTooLowException());
	return ;
}

std::ostream& operator<<(std::ostream& os, AForm& f)
{
	os << f.getName() << "'s form, grade to be signed: " << f.getGradeToSign() << ", grade to be executed: " << f.getGradeToExecute() << "\n";
	return os;
}
