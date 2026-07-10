/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 17:38:19 by jde-sain          #+#    #+#             */
/*   Updated: 2025/08/27 20:52:44 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Character.hpp"
#include "MateriaSource.hpp"
#include "Ice.hpp"
#include "Cure.hpp"

int main(void)
{
	std::cout << "===== 42 MAIN =====\n";

	IMateriaSource* src = new MateriaSource();
	src->learnMateria(new Ice());
	src->learnMateria(new Cure());
	ICharacter* me = new Character("me");
	AMateria* tmp;
	
	tmp = src->createMateria("ice");
	me->equip(tmp);
	tmp = src->createMateria("cure");
	me->equip(tmp);
	ICharacter* bob = new Character("bob");
	me->use(0, *bob);
	me->use(1, *bob);

	delete bob;
	delete me;
	delete src;

	std::cout << "\n";
	std::cout << "===== MORE TESTS =====\n";

	Character	a("Cloud");
	Character	b("Tifa");
	IMateriaSource* src2 = new MateriaSource();
	AMateria*	ice;

	std::cout << "\n";
	std::cout << "==== Deep copy test ====\n";
	src2->learnMateria(new Ice());
	ice = src2->createMateria("ice");
	a.equip(ice);
	Character	c;
	c = a;
	std::cout << "Name of the new instance copied ->" << c.getName() << "\n";
	c.use(0, a);

	std::cout << "\n";
	std::cout << "==== Wrong type materia test ====\n";
	ice = src2->createMateria("lol");
	a.equip(ice);
	
	std::cout << "\n";
	std::cout << "==== Equipment test to unequip ====\n";
	ice = src2->createMateria("ice");
	a.equip(ice);
	a.unequip(1);
	
	std::cout << "\n";
	std::cout << "==== Unequipment test ====\n";
	a.unequip(1);
	a.unequip(8);
	a.unequip(-1);

	std::cout << "\n";
	std::cout << "==== Invalid use test ====\n";
	a.use(5, b);
	a.use(-1, a);

	std::cout << "\n";
	delete src2;
	return 0;
}
