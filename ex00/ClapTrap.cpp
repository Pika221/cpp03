/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hialpagu <hialpagu@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 23:49:06 by hialpagu          #+#    #+#             */
/*   Updated: 2026/02/16 00:17:10 by hialpagu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap() : name("ClapTrap Karen"),
                    hitPoints(10), 
                    energyPoints(10),
                    attackDamage(0) {
    std::cout << "Hello " << name << std::endl;
}

ClapTrap::~ClapTrap() {
    std::cout << "Bye bye " << name << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& other) {
    *this = other;
    std::cout << name << " copied!" << std::endl;
}

ClapTrap& ClapTrap::operator=(const ClapTrap& other) {
    if (this != &other) {
        this->name = other.name;
        this->hitPoints = other.hitPoints;
        this->energyPoints = other.energyPoints;
        this->attackDamage = other.attackDamage;
    }
    return *this;
}

void    ClapTrap::attack(const std::string& target) {
    if (this->hitPoints == 0 || this->energyPoints == 0)
    {
        std::cout << this->name << " cannot attack." << std::endl;
        return ;
    }
    this->energyPoints--;
    std::cout << this->name << " attacks " << target
            << ", causing " << this->attackDamage << " points of damage!" << std::endl;
}

void    ClapTrap::takeDamage(unsigned int amount) {
    if (this->hitPoints == 0)
    {
        std::cout << this->name << " is dead, stop hitting her loser!" << std::endl;
        return ;
    }
    this->hitPoints -= amount;
    if (this->hitPoints <= 0)
        this->hitPoints = 0;
    std::cout << this->name << " takes " << amount << " damage!" << std::endl;
    std::cout << "Remaining hit points: " << this->hitPoints << std::endl;
}
void    ClapTrap::beRepaired(unsigned int amount) {
    if (this->energyPoints == 0 || this->hitPoints == 0)
    {
        std::cout << this->name << " cannot be repair!" << std::endl;
        return ;
    }
    this->energyPoints--;
    this->hitPoints += amount;
    std::cout << this->name << " repairs itself for " << amount << " points!" << std::endl;
    std::cout << "New hit points: " << this->hitPoints << std::endl;
    std::cout << "New energy points: " << this->energyPoints << std::endl;
}