/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** ClockComponent.cpp
*/

#include "Components/ClockComponent.hpp"

ClockComponent::ClockComponent()
{
    _value = nts::Undefined;
    _nextValue = nts::Undefined;
    _hasBeenSetManually = false;
}

void ClockComponent::simulate(std::size_t tick)
{
    (void)tick;
    if (_hasBeenSetManually) {
        _value = _nextValue;
        _hasBeenSetManually = false;
    } 
    else {
        if (_value == nts::True) {
            _value = nts::False;
        } else if (_value == nts::False) {
            _value = nts::True;
        }
    }
}

nts::Tristate ClockComponent::compute(std::size_t pin)
{
    if (pin == 1)
        return _value;   
    return nts::Undefined;
}

void ClockComponent::setValue(nts::Tristate value)
{
    _nextValue = value;
    _hasBeenSetManually = true;
}