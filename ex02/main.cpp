/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lionelulm <lionelulm@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 16:03:29 by lionelulm         #+#    #+#             */
/*   Updated: 2026/02/07 16:35:26 by lionelulm        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include <iostream>

int	main()
{
	ClapTrap clap("Clap");

	ScavTrap scav("Scav");

	FragTrap frag("Frag");

	frag.highFivesGuys();

	scav.guardGate();

	clap.attack(scav);
	clap.attack(frag);
	scav.attack(clap);
	scav.attack(frag);
	frag.attack(clap);
	frag.attack(scav);

	frag.beRepaired(25);
	return (0);
}

/*test pour max energy points*/

// int main()
// {
// 	FragTrap frag("Frag");
// 	ClapTrap dummy("Dummy");
// 	int i = 0;

// 	while (i < 101)
// 	{
// 		frag.attack(dummy);
// 		i++;
// 	}
// }
