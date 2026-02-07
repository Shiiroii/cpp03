/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lionelulm <lionelulm@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 16:22:03 by lionelulm         #+#    #+#             */
/*   Updated: 2026/02/07 16:22:35 by lionelulm        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"
#include <iostream>

FragTrap::FragTrap(const std::string &name) : ClapTrap(name)
{
	hitPoints = 100;
	energyPoints = 100;
	attackDamage = 30;
	std::cout << "== FragTrap " << name << " has been created. ==" << std::endl;
}

FragTrap::~FragTrap()
{
	std::cout << "== FragTrap " << getName() << " has been destroyed. ==" << std::endl;
}

void	FragTrap::attack(ClapTrap &target)
{
	if (energyPoints > 0 && hitPoints > 0)
	{
		std::cout << "FragTrap " << getName() << " attacks " << target.getName() << ", causing " << attackDamage << " points of damage!" << std::endl;
		energyPoints--;
		target.takeDamage(attackDamage);
	}
	else if (hitPoints <= 0)
	{
		std::cout << "FragTrap " << getName() << " is out of hit points and cannot attack!" << std::endl;
	}
	else
	{
		std::cout << "FragTrap " << getName() << " is out of energy points and cannot attack!" << std::endl;
	}
}

void	FragTrap::highFivesGuys(void)
{
	std::cout << "FragTrap " << getName() << " requests high-fives! ✋" << std::endl;
}

