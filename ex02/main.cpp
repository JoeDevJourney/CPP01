/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbrandt <jbrandt@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/01 18:35:43 by jbrandt           #+#    #+#             */
/*   Updated: 2025/07/01 19:40:53 by jbrandt          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

int	main()
{
	std::string brain = "HI THIS IS BRAIN";
	std::string* stringPTR = &brain;	//Pointer:holds adress of brain
	std::string& stringREF = brain;		//Reference:another name for brain

	//Adresses
	std::cout << "Adress of string	:" << &brain << std::endl;
	std::cout << "Adress in stringPTR	:" << stringPTR << std::endl;
	std::cout << "Adress in stringREF	:" << &stringREF << std::endl;
	//Values
	std::cout << "Value of string		:" << brain << std::endl;
	std::cout << "Value pointed by PTR	:" << *stringPTR << std::endl;
	std::cout << "Value accessed by REF	:" << stringREF << std::endl;
	return (0);
}
