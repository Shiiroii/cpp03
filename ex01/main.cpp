/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lionelulm <lionelulm@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 16:03:29 by lionelulm         #+#    #+#             */
/*   Updated: 2026/02/07 16:15:02 by lionelulm        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include <iostream>

int	main()
{
	ClapTrap	attacker("Attacker");
	ClapTrap	defender("Defender");

	attacker.attack(defender);
	attacker.attack(defender);
	attacker.attack(defender);

	defender.beRepaired(7);
	attacker.attack(defender);

	ClapTrap	clap("Clap");
	ScavTrap	scav("Scav");

	clap.attack(scav);

	scav.guardGate();

	clap.attack(scav);

	scav.attack(clap);

	scav.beRepaired(10);
	return (0);
}
