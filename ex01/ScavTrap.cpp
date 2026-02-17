#include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap()
{
    setName("ScavTrap Karen");
    setHitPoints(100);
    setEnergyPoints(50);
    setAttackDamage(20);
    std::cout << "Hello " << getName() << std::endl;
}
ScavTrap::~ScavTrap() {
    std::cout << "Bye bye " << getName() << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap& other) : ClapTrap(other){
    std::cout << getName() << " copied!" << std::endl;
}

ScavTrap& ScavTrap::operator=(const ScavTrap& other) {
    if(this != &other)
    {
        ClapTrap::operator=(other);
    }
    std::cout << getName() << " copy assigned." << std::endl;
    return *this;
}

void    ScavTrap::guardGate() {
    std::cout << "ScavTrap is now in Gate keeper mode." << std::endl;
}
