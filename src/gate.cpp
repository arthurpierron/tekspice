/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** gate.cpp
*/

#include "gate.hpp"

namespace nts
{
    Tristate Gate::And(Tristate a, Tristate b)
    {
        if (a == False || b == False)
            return False;
        if (a == Undefined || b == Undefined)
            return Undefined;
        return True;
    }

    Tristate Gate::Or(Tristate a, Tristate b)
    {
        if (a == True || b == True)
            return True;
        if (a == Undefined || b == Undefined)
            return Undefined;
        return False;
    }

    Tristate Gate::Xor(Tristate a, Tristate b)
    {
        if (a == Undefined || b == Undefined)
            return Undefined;
        return (a != b) ? True : False;
    }

    Tristate Gate::Not(Tristate a)
    {
        if (a == Undefined)
            return Undefined;
        if (a == True)
            return False;
        return True;
    }
    
    Tristate Gate::Nand(Tristate a, Tristate b)
    {
        return Not(And(a, b));
    }

    Tristate Gate::Nor(Tristate a, Tristate b)
    {
        return Not(Or(a, b));
    }
}