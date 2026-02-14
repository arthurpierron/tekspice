/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** OutputComponent.cpp
*/

#include "Components/OutputComponent.hpp"

void OutputComponent::simulate(std::size_t tick)
{
    (void)tick;
}

nts::Tristate OutputComponent::compute(std::size_t pin)
{
    if (pin == 1) {
        return getLink(1);
    }
    return nts::Undefined;
}