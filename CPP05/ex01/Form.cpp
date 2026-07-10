/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 17:41:26 by jde-sain          #+#    #+#             */
/*   Updated: 2025/09/30 17:41:27 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"

Form::Form() : _name("Default"), _isSigned(false), _gradeToSign(100), _gradeToExecute(150)
{
	std::cout << "Form default constructor called.\n";
	return ;
}

Form::Form(std::string const name, const int gts, const int gte) : _name(name), _isSigned(false), _gradeToSign(gts), _gradeToExecute(gte)
{
	std::cout << "Form " << _name << " called.\n";
	if (_gradeToSign > 150 || _gradeToExecute > 150)
		throw (GradeTooLowException());
	else if (_gradeToSign < 1 || _gradeToExecute < 1)
		throw (GradeTooHighException());
	return ;
}

Form& Form::operator=(const Form& rhs)
{
	std::cout << "Form operator= called.\n";
	if (this != &rhs)
	{
		_isSigned = rhs._isSigned;
	}
	return (*this);
}

Form::Form(const Form& cpy) : _name(cpy._name), _isSigned(cpy._isSigned), _gradeToSign(cpy._gradeToSign), _gradeToExecute(cpy._gradeToExecute)
{
	std::cout << "Form copy constructor called.\n";
	*this = cpy;
	return ;
}

Form::~Form()
{
	std::cout << "Form destructor called.\n";
	return ;
}

const char*	Form::GradeTooHighException::what() const throw()
{
	return "Grade too high detected !\n";
}

const char*	Form::GradeTooLowException::what() const throw()
{
	return "Grade too low detected !\n";
}

const std::string	Form::getName() const
{
	return (_name);
}

bool	Form::getIsSigned()
{
	return (_isSigned);
}

int	Form::getGradeToSign()
{
	return (_gradeToSign);
}

int	Form::getGradeToExecute()
{
	return (_gradeToExecute);
}

void	Form::beSigned(Bureaucrat& bureaucrat)
{
	if (bureaucrat.getGrade() <= _gradeToSign)
	{
		_isSigned = true;
		std::cout << "Form has been signed.\n";
	}
	else if (bureaucrat.getGrade() > _gradeToSign)
		throw (Form::GradeTooLowException());
}

std::ostream& operator<<(std::ostream& os, Form& f)
{
	os << f.getName() << "'s form, grade to be signed: " << f.getGradeToSign() << ", grade to be executed: " << f.getGradeToExecute() << "\n";
	return os;
}
