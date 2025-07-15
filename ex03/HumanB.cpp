/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbrandt <jbrandt@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/09 12:30:23 by jbrandt           #+#    #+#             */
/*   Updated: 2025/07/09 13:59:39 by jbrandt          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"
#include <iostream>

HumanB::HumanB(std::string name) : name(name), _weapon(nullptr) {}

void HumanB::setWeapon(Weapon& weapon){
    _weapon = &weapon;
}

void HumanB::attack() const
{
    if (_weapon)
        std::cout << name << " attacls with " << _weapon->getType() << std::endl;
    else
        std::cout << name << " has no weapon!" << std::endl;
}