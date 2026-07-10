#ifndef DIAMONDTRAP_HPP
#define DIAMONDTRAP_HPP
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

class DiamondTrap : public FragTrap, public ScavTrap
{
private:
	std::string	_name;
public:
	DiamondTrap();
	DiamondTrap(const std::string& initName);
	DiamondTrap(const DiamondTrap& cpy);
	DiamondTrap& operator=(const DiamondTrap& op);
	~DiamondTrap();

	void	whoAmI();
};

#endif