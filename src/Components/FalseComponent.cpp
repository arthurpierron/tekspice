/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** FalseComponent.cpp
*/

#include "Components/FalseComponent.hpp"

void FalseComponent::simulate(std::size_t tick)
{
    (void)tick;
}

nts::Tristate FalseComponent::compute(std::size_t pin)
{
    if (pin == 1)
        return nts::False;
    return nts::Undefined;
}