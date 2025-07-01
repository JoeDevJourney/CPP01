/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbrandt <jbrandt@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/01 17:08:19 by jbrandt           #+#    #+#             */
/*   Updated: 2025/07/01 17:36:33 by jbrandt          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int	main()
{
	int hordeSize = 5;
	Zombie* horde = zombieHorde(hordeSize, "Rotten Zombie");
	if (!horde)
	{
		std::cout << "Not a valid horde size, the Zombies are mad!" << std::endl;
		return (1);
	}
	for (int i = 0; i < hordeSize; ++i)
		horde[i].announce();
	delete[] horde;
	return (0);
}
