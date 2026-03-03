/*
** EPITECH PROJECT, 2025
** G-OOP-400-LIL-4-1-tekspice-28
** File description:
** C4008Component.cpp
*/

#include "Components/C4008Component.hpp"
#include "gate.hpp"
#include <map>

void C4008Component::simulate(std::size_t tick)
{
    (void)tick;
}

nts::Tristate C4008Component::getSumBit(nts::Tristate a, nts::Tristate b, nts::Tristate carry)
{
    return nts::Gate::Xor(nts::Gate::Xor(a, b), carry);
}

nts::Tristate C4008Component::getCarryBit(nts::Tristate a, nts::Tristate b, nts::Tristate carry)
{
    nts::Tristate a_and_b = nts::Gate::And(a, b);
    nts::Tristate a_xor_b = nts::Gate::Xor(a, b);
    nts::Tristate carry_and_xor = nts::Gate::And(carry, a_xor_b);
    
    return nts::Gate::Or(a_and_b, carry_and_xor);
}

nts::Tristate C4008Component::compute(std::size_t pin)
{
    nts::Tristate a1 = getLink(7),  b1 = getLink(6);  
    nts::Tristate a2 = getLink(5),  b2 = getLink(4);
    nts::Tristate a3 = getLink(3),  b3 = getLink(2);
    nts::Tristate a4 = getLink(1),  b4 = getLink(15);
    nts::Tristate cin = getLink(9);

    nts::Tristate c1 = getCarryBit(a1, b1, cin);
    nts::Tristate c2 = getCarryBit(a2, b2, c1);
    nts::Tristate c3 = getCarryBit(a3, b3, c2);

    std::map<std::size_t, nts::Tristate> outputs = {
        {10, getSumBit(a1, b1, cin)},
        {11, getSumBit(a2, b2, c1)},
        {12, getSumBit(a3, b3, c2)},
        {13, getSumBit(a4, b4, c3)},
        {14, getCarryBit(a4, b4, c3)}
    };
    if (outputs.find(pin) != outputs.end()) {
        return outputs[pin];
    }
    return getLink(pin);
}