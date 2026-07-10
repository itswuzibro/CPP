/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 17:07:31 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/26 17:07:32 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int	main(void)
{
	const Animal* meta = new Animal();
	const Animal* j = new Dog();
	const Animal* i = new Cat();
	std::cout << j->getType() << " " << std::endl;
	std::cout << i->getType() << " " << std::endl;
	i->makeSound(); //will output the cat sound!
	j->makeSound();
	meta->makeSound();
	delete meta;
	delete j;
	delete i;

	std::cout << "\n";

	// wrong animal tests
	const WrongAnimal* error = new WrongAnimal();
	const WrongAnimal* error2 = new WrongCat();
	std::cout << "error type is: " << error->getType() << " " << std::endl;
	std::cout << "error2 type is: " << error2->getType() << " " << std::endl;
	error->makeSound(); 
	error2->makeSound();
	delete error;
	delete error2;

	std::cout << "\n";
	
	//more tests
	Cat a;
	Cat b(a);
	Cat c;
	c = a;
	return (0);
}
