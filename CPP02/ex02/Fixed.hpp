/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/08 17:16:40 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/12 16:50:28 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP
#include <iostream>
#include <cmath>

class Fixed
{
	private:
		int					_nb;
		const static int	_bits = 8;
	public:
		Fixed();
		Fixed(const int nb);
		Fixed(const float f);
		Fixed(const Fixed& cpy);
		~Fixed();
		Fixed&			operator=(const Fixed& op);
		Fixed			operator*(const Fixed& op);
		Fixed			operator+(const Fixed& op);
		Fixed			operator-(const Fixed& op);
		Fixed			operator/(const Fixed& op);
		Fixed&			operator++(void);
		Fixed			operator++(int);
		Fixed&			operator--(void);
		Fixed			operator--(int);
		int				getRawBits(void) const;
		void			setRawBits(int const raw);
		float			toFloat(void) const;
		int				toInt(void) const;
		static Fixed&	min(Fixed& n1, Fixed& n2);
		static Fixed	min(const Fixed& n1, const Fixed& n2);
		static Fixed&	max(Fixed& n1, Fixed& n2);
		static Fixed	max(const Fixed& n1, const Fixed& n2);

		friend std::ostream& operator<<(std::ostream& os, const Fixed& fixed);
		
		bool operator<(const Fixed& fixed) const;
		bool operator<=(const Fixed& fixed) const;
		bool operator>(const Fixed& fixed) const;
		bool operator>=(const Fixed& fixed) const;
		bool operator==(const Fixed& fixed) const;
		bool operator!=(const Fixed& fixed) const;
	};
	
#endif 