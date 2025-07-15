/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbrandt <jbrandt@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/09 14:06:56 by jbrandt           #+#    #+#             */
/*   Updated: 2025/07/09 16:31:10 by jbrandt          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <fstream>
#include <string>

std::string replaceAll(std::string text, const std::string& s1, const std::string& s2)
{
    if (s1.empty())
        return (text);
    std::string result;
    size_t pos = 0;
    while (true)
    {
        size_t found = text.find(s1, pos);
        if (found == std::string::npos)
        {
            result += text.substr(pos);
            break;
        }
        result += text.substr(pos, found - pos);
        result += s2;
        pos = found + s1.length();
    }
    return (result);
}

int main(int argc, char** argv)
{
    if (argc != 4)
    {
        std::cerr << "This wont work! Try ./ex04 <filename> <s1> <s2>\n";
        return (1);
    }
    std::ifstream input(argv[1]);
    if (!input.is_open())
    {
        std::cerr << "Error: could not open input file\n";
        return (1);
    }
    std::string outputFilename = std::string(argv[1]) + ".replace";
    std::ofstream output(outputFilename);
    if (!output.is_open())
    {
        std::cerr << "Error: could not create output file\n";
        return (1);
    }
    std::string line;
    while (std::getline(input, line))
    {
        output << replaceAll(line, argv[2], argv[3]) << '\n';
    }
    input.close();
    output.close();
    return (0);
}

// Crazy? I was crazy once.
// They put me in a room.
// A rubber room.
// A rubber room with rats.
// They put me in a rubber room with rubber rats.
// Rubber rats? I hate rubber rats.
// They make me crazy.
// Crazy? I was crazy once.