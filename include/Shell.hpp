/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** Shell.hpp
*/

#pragma once

#include <string>
#include "Circuit.hpp"

namespace nts
{
    class Shell {
    public:
        Shell(Circuit &circuit);
        ~Shell() = default;

        void run();

    private:
        Circuit &_circuit;

        void executeCommand(const std::string &command);
        void display() const;
        void simulate();
        void loop();
        void changeInput(const std::string &command);
    };
}