/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbrandt <jbrandt@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/09 12:29:19 by jbrandt           #+#    #+#             */
/*   Updated: 2025/07/09 13:58:18 by jbrandt          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANB_HPP
#define HUMANB_HPP

#include <string>
#include "Weapon.hpp"
class HumanB {
private:
    std::string name;
    Weapon* _weapon;

public:
    HumanB(std::string name);           //Constructor
    void setWeapon(Weapon& weapon);
    void attack() const;
}; 


#endif