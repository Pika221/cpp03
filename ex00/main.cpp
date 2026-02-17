#include "ClapTrap.hpp"

int main() {
	ClapTrap a;
	ClapTrap b(a);
	ClapTrap c;

	c = b;

	std::cout << std::endl;
	a.attack("Bob");
	b.takeDamage(5);
	b.takeDamage(5);
	b.takeDamage(5);
	std::cout << std::endl;
	c.takeDamage(9);
	c.beRepaired(3);
	c.attack("South");
	std::cout << std::endl;

	return 0;
}
