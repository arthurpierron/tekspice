/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** main.cpp
*/

#include <iostream>
#include "Parser.hpp"
#include "Circuit.hpp"

int main(int ac, char **av)
{
    if (ac != 2) {
        std::cerr << "Usage: ./nanotekspice file.nts" << std::endl;
        return 84;
    }
    nts::Circuit circuit;
    nts::Parser parser(circuit);
    try {
        parser.parseFile(av[1]);
        
    } catch (const std::exception &e) {
        std::cerr << "Error: " << e.what() << std::endl;
        return 84;
    }

    return 0;
}