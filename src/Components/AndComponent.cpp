/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** AndComponent.cpp
*/

#include "Components/AndComponent.hpp"

void AndComponent::simulate(std::size_t tick)
{
    (void)tick;
}

nts::Tristate AndComponent::compute(std::size_t pin)
{
    if (pin == 3) {
        nts::Tristate val1 = getLink(1);
        nts::Tristate val2 = getLink(2);
        return nts::Gate::And(val1, val2);
    }
    return getLink(pin);
}