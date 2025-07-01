/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbrandt <jbrandt@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/27 17:56:32 by jbrandt           #+#    #+#             */
/*   Updated: 2025/06/27 18:30:37 by jbrandt          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <iostream>
#include <string>

class Zombie {
private:
	std::string _name;

public:
	Zombie();						//Constructor
	Zombie(std::string name);		//Constructor with name
	~Zombie();						//Destructor

	void announce();
	void setName(std::string name);
};

Zombie* newZombie(std::string name);
void randomChump(std::string name);

#endif