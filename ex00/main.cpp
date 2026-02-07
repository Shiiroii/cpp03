/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lionelulm <lionelulm@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 16:03:21 by lionelulm         #+#    #+#             */
/*   Updated: 2026/02/07 16:03:22 by lionelulm        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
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

	return (0);
}
