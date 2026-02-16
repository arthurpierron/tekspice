/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** XorComponent.cpp
*/

#include "Components/XorComponent.hpp"

void XorComponent::simulate(std::size_t tick)
{
    (void)tick;
}

nts::Tristate XorComponent::compute(std::size_t pin)
{
    if (pin == 3) {
        nts::Tristate val1 = getLink(1);
        nts::Tristate val2 = getLink(2);
        return nts::Gate::Xor(val1, val2);
    }
    return getLink(pin);
}