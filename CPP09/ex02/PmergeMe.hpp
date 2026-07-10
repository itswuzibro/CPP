/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 15:21:02 by jde-sain          #+#    #+#             */
/*   Updated: 2026/03/27 20:42:33 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PMERGEME_HPP
# define PMERGEME_HPP
# include <iostream>
# include <exception>
# include <vector>
# include <deque>
# include <sstream>
# include <stdlib.h>
# include <limits>
# include <cctype>
# include <iomanip>
# include <cstdlib>
# include <ctime>
# include <sys/time.h>

class PmergeMeException : public std::exception
{
	private:
		std::string	_msg;
	public:
		PmergeMeException();
		PmergeMeException(const std::string& message);
		PmergeMeException&	operator=(const PmergeMeException& rhs);
		PmergeMeException(const PmergeMeException& cpy);
		virtual	~PmergeMeException() throw();
		virtual const char	*what() const throw();
};

class Timer
{
	private:
		timeval _tv;
		time_t _start;
	public:
		Timer();
		Timer(const Timer& toCpy);
		Timer	&operator=(const Timer& toCpy);
		void	StartChrono();
		void	StopChrono();
		~Timer();
};

template <typename T>
void	printContainer(T& ctn, const std::string& name)
{
	std::cout << name << ':';
	for (size_t i = 0; i < ctn.size(); ++i)
		std::cout << ' ' << ctn[i];
	std::cout << '\n';
}

template <typename T>
void	printPairs(T& A, T& B, const std::string& header)
{
	size_t	i = 0;

	std::cout << "\n" << header << std::endl;
	std::cout << "----------------------------------" << std::endl;
	while (i < A.size())
	{
		std::cout << "A = {" << A[i] << ", " << B[i] << "} = B" << std::endl;
		i++;
	}
	if (i < B.size())
		std::cout << "A = {..., " << B[i] << "} = B" << std::endl;
	std::cout << "\n" << std::endl;
}

template <typename T>
void	makePairs(T& ctn, T& A, T& B, std::vector <std::pair<size_t, size_t> >& paires)
{
	size_t n = ctn.size();

	for (size_t i = 0; i < n - 1; i += 2)
	{
		std::pair<size_t, size_t> paire;

		if (ctn[i] > ctn[i + 1]) // mettre la plus grde en first
			paire = std::make_pair(ctn[i], ctn[i + 1]);
		else
			paire = std::make_pair(ctn[i + 1], ctn[i]);

		paires.push_back(paire);
		A.push_back(paire.first); // separer les paires
		B.push_back(paire.second);
	}
	if (n % 2 != 0) // input impair
		B.push_back(ctn[n - 1]);

	return ;
}

template <typename T>
void merge(T& ctn, size_t left, size_t mid, size_t right)
{
	size_t	i = 0;
	size_t	j = 0;
	size_t	k = left;
	T leftSub(ctn.begin() + left, ctn.begin() + mid + 1);
	T rightSub(ctn.begin() + mid + 1, ctn.begin() + right + 1);

	// printContainer(ctn, "avant");
	// printContainer(leftSub, "leftsub");
	// printContainer(rightSub, "rightsub");
	while (i < leftSub.size() && j < rightSub.size())
	{
		if (leftSub[i] <= rightSub[j])
			ctn[k] = leftSub[i++]; // augmente l'index que d'un cote selon la comparaison left right 
		else
			ctn[k] = rightSub[j++];
		k++;
	}
	while (i < leftSub.size()) // push les eventuels restes
		ctn[k++] = leftSub[i++];
	while (j < rightSub.size())
		ctn[k++] = rightSub[j++];
	// printContainer(ctn, "apres");
	// std::cout << '\n';
	return ;
}

template <typename T>
void mergeSort(T& ctn, size_t left, size_t right) //faire des tranches
{
	size_t	mid;

	if (left < right)
	{
		mid = left + (right - left) / 2; 
		mergeSort(ctn, left, mid); 
		mergeSort(ctn, mid + 1, right); 
		merge(ctn, left, mid, right);
	}
	return ;
}

template <typename T>
void binaryInsertList(T& A, T& B)
{
	typename T::iterator it_A;
	typename T::const_iterator it_B;

	for (it_B = B.begin(); it_B != B.end(); ++it_B)
	{
		it_A = std::lower_bound(A.begin(), A.end(), *it_B); // return l'index ou inserer ds A
		A.insert(it_A, *it_B);
	}
	return ;
}

template <typename T>
void	mirrorSort(T& A, T& B, std::vector< std::pair<size_t, size_t> >& save_pairs)
{
	size_t	i = 0;
	size_t	j;

	while (i < A.size())
	{
		j = 0;
		while (j < save_pairs.size() && A[i] != save_pairs[j].first)
			j++;
		B[i] = save_pairs[j].second;
		i++;
	}
	return ;
}

template <typename T>
void	algo(T&	ctn, const std::string& name, bool debug)
{
	T	A;
	T	B;
	std::vector<std::pair<size_t, size_t> >	save_pairs;

	if (debug)
		std::cout << "\n//////////////   ALGO FOR  " << name  << "   //////////////" << std::endl;
	printContainer(ctn, "Before");
	makePairs(ctn, A, B, save_pairs);
	if (debug)
		printPairs(A, B, "printPairs after pairing");
	mergeSort(A, 0, A.size() - 1);
	if (debug)
		printPairs(A, B, "printPairs after merge-sort");
	mirrorSort(A, B, save_pairs);
	if (debug)
		printPairs(A, B, "printPairs after mirror");
	binaryInsertList(A, B);
	printContainer(A, "After");
}

template <typename T>
void	fill(int ac, char **av, T& ctn)
{
	for (int i = 1; i < ac; ++i)
		ctn.push_back(std::atoi(av[i]));
	return ;
}

#endif