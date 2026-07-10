/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 17:41:28 by jde-sain          #+#    #+#             */
/*   Updated: 2025/09/30 17:41:29 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
# define FORM_HPP

#include "Bureaucrat.hpp"
#include <iostream>

class Bureaucrat;

class Form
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
		Form();
		Form(const std::string name, const int gts, const int gte);
		Form(const Form& cpy);
		Form& operator=(const Form& rhs);
		~Form();
		const std::string	getName() const;
		bool				getIsSigned();
		int					getGradeToSign();
		int					getGradeToExecute();
		void				beSigned(Bureaucrat& bureaucrat);

		friend std::ostream&	operator<<(std::ostream& os, const Form& f);
};

#endif
