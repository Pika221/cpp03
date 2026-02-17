#include "ScavTrap.hpp"

int main() {
	ScavTrap a;
	ScavTrap b(a);
	ScavTrap c;

	c = b;

	std::cout << std::endl;
	a.attack("Bob");
	a.guardGate();
	b.takeDamage(30);
	b.takeDamage(30);
	b.takeDamage(40);
	b.takeDamage(10);
	b.guardGate();
	std::cout << std::endl;
	c.takeDamage(90);
	c.beRepaired(3);
	c.attack("South");
	c.guardGate();
	std::cout << std::endl;

	return 0;
}
