/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** TrueComponent.cpp
*/

#include "Components/TrueComponent.hpp"

void TrueComponent::simulate(std::size_t tick)
{
    (void)tick;
}

nts::Tristate TrueComponent::compute(std::size_t pin)
{
    if (pin == 1)
        return nts::True;
    return nts::Undefined;
}