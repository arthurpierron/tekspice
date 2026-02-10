/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** InputComponent.cpp
*/

#include "Components/InputComponent.hpp"

InputComponent::InputComponent()
{
    _value = nts::Undefined;
    _nextValue = nts::Undefined;
}

void InputComponent::simulate(std::size_t tick)
{
    (void)tick;
    _value = _nextValue;
}

nts::Tristate InputComponent::compute(std::size_t pin)
{
    if (pin == 1)
        return _value;   
    return nts::Undefined;
}

void InputComponent::setValue(nts::Tristate value)
{
    _nextValue = value;
}