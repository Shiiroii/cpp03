/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lionelulm <lionelulm@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 16:03:14 by lionelulm         #+#    #+#             */
/*   Updated: 2026/02/07 16:05:10 by lionelulm        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"
#include <iostream>

ScavTrap::ScavTrap(const std::string &name) : ClapTrap(name)
{
	hitPoints = 100;
	energyPoints = 50;
	attackDamage = 20;
	std::cout << "== ScavTrap " << name << " has been created. ==" << std::endl;
}

ScavTrap::~ScavTrap()
{
	std::cout << "== ScavTrap " << getName() << " has been destroyed. ==" << std::endl;
}

void	ScavTrap::attack(ClapTrap &target)
{
	if (energyPoints > 0 && hitPoints > 0)
	{
		std::cout << "ScavTrap " << getName() << " attacks " << target.getName() << ", causing " << attackDamage << " points of damage!" << std::endl;
		energyPoints--;
		target.takeDamage(attackDamage);
	}
	else if (hitPoints <= 0)
	{
		std::cout << "ScavTrap " << getName() << " is out of hit points and cannot attack!" << std::endl;
	}
	else
	{
		std::cout << "ScavTrap " << getName() << " is out of energy points and cannot attack!" << std::endl;
	}
}

void	ScavTrap::guardGate()
{
	std::cout << "ScavTrap " << getName() << " is now in Gate Keeper mode!" << std::endl;
}

