/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 17:10:04 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/26 17:10:05 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int	main(void)
{
	const Animal* j = new Dog();
	const Animal* i = new Cat();
	delete j;//should not create a leak
	delete i;

	std::cout << "\n";

	// tableau d'animaux 
	Animal*	tab[10];
	for (int i = 0; i < 10; i++)
	{
		if (i % 2 == 0)
			tab[i] = new Cat();
		else
			tab[i] = new Dog();
	}
	std::cout << "\n";
	for (int i = 0; i < 10; i++)
		delete tab[i];

	std::cout << "\n";

	//copie profonde 
	Cat a;
	a.getBrain()->setIdea("fish");
	a.getBrain()->seeIdeas();
	Cat b(a);
	b.getBrain()->seeIdeas();
	std::cout << "\n";
	std::cout << "Adress of Cat a brain = " << a.getBrain() << "\n";
	std::cout << "Adress of Cat b brain = " << b.getBrain() << "\n";
	return 0;
}
