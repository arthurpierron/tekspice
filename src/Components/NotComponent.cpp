/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** NotComponent.cpp
*/

#include "Components/NotComponent.hpp"

void NotComponent::simulate(std::size_t tick)
{
    (void)tick;
}

nts::Tristate NotComponent::compute(std::size_t pin)
{
    if (pin == 2) {
        nts::Tristate val1 = getLink(1);
        return nts::Gate::Not(val1);
    }
    return getLink(pin);
}