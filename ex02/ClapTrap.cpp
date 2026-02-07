/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lionelulm <lionelulm@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 16:03:25 by lionelulm         #+#    #+#             */
/*   Updated: 2026/02/07 16:03:26 by lionelulm        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include <iostream>

ClapTrap::ClapTrap(const std::string& name) : name(name), hitPoints(10), energyPoints(10), attackDamage(3)
{
	std::cout << "== ClapTrap " << name << " has been created. ==" << std::endl;
}

ClapTrap::~ClapTrap()
{
	std::cout << "== ClapTrap " << name << " has been destroyed. ==" << std::endl;
}

std::string	ClapTrap::getName() const
{
	return (name);
}

void	ClapTrap::attack(ClapTrap &target)
{
	if (energyPoints > 0 && hitPoints > 0)
	{
		std::cout << "ClapTrap " << name << " attacks " << target.getName() << ", causing " << attackDamage << " points of damage!" << std::endl;
		energyPoints--;
		target.takeDamage(attackDamage);
	}
	else if (hitPoints <= 0)
	{
		std::cout << "ClapTrap " << name << " is out of hit points and cannot attack!" << std::endl;
	}
	else
	{
		std::cout << "ClapTrap " << name << " is out of energy points and cannot attack!" << std::endl;
	}
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	if (hitPoints > amount)
	{
		hitPoints -= amount;
		std::cout << "ClapTrap " << name << " takes " << amount << " damage, remaining hit points: " << hitPoints << std::endl;
	}
	else
	{
		hitPoints = 0;
		std::cout << "ClapTrap " << name << " takes " << amount << " damage and is now out of hit points!" << std::endl;
	}
	std::cout << std::endl; /*for better readability*/
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	if (energyPoints > 0 && hitPoints > 0)
	{
		hitPoints += amount;
		energyPoints--;
		std::cout << "ClapTrap " << name << " is repaired by " << amount << " points, current hit points: " << hitPoints << std::endl;
	}
	else if (hitPoints <= 0)
	{
		std::cout << "ClapTrap " << name << " cannot be repaired because it is out of hit points!" << std::endl;
	}
	else
	{
		std::cout << "ClapTrap " << name << " cannot be repaired because it is out of energy points!" << std::endl;
	}
}
