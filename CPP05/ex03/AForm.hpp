/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 17:54:30 by jde-sain          #+#    #+#             */
/*   Updated: 2025/09/30 17:54:31 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
# define FORM_HPP
#include "Bureaucrat.hpp"
#include <iostream>

class Bureaucrat;

class AForm
{
	private:
		const std::string	_name;
		bool				_isSigned;
		const int			_gradeToSign;
		const int			_gradeToExecute;
	public:
		class GradeTooHighException : public std::exception
		{
			public:
				const char* what() const throw();
		};

		class GradeTooLowException : public std::exception
		{
			public:
				const char* what() const throw();
		};

		class FormNotSigned : public std::exception
		{
			public:
				const char* what() const throw();
		};
		AForm();
		AForm(const std::string name, const int gts, const int gte);
		AForm(const AForm& cpy);
		AForm&	operator=(const AForm& rhs);
		virtual ~AForm();
		const std::string	getName() const;
		bool				getIsSigned() const;
		void				setIsSigned(bool value);
		int					getGradeToSign() const;
		int					getGradeToExecute() const;
		void				beSigned(Bureaucrat& bureaucrat);
		virtual void		execute(Bureaucrat const& executor) const = 0;

		friend std::ostream&	operator<<(std::ostream& os, const AForm& f);
};

#endif
