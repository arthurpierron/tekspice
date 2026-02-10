/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** gate.hpp
*/

#pragma once
#include "IComponent.hpp"

namespace nts
{
    class Gate {
    public:
        static Tristate And(Tristate a, Tristate b);
        static Tristate Or(Tristate a, Tristate b);
        static Tristate Xor(Tristate a, Tristate b);
        static Tristate Not(Tristate a);
        static Tristate Nand(Tristate a, Tristate b);
        static Tristate Nor(Tristate a, Tristate b);
    };
}