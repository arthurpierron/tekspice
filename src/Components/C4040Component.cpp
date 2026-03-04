/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** C4040Component.cpp
*/

#include "Components/C4040Component.hpp"

static const std::size_t pinQ[12] = {9, 7, 6, 5, 3, 2, 4, 13, 12, 14, 15, 1};

C4040Component::C4040Component()
{
    _counter = -1;
    _prev_clock = nts::Undefined;
}

void C4040Component::simulate(std::size_t tick)
{
    (void)tick;
    nts::Tristate clock = getLink(10);
    nts::Tristate reset = getLink(11);

    if (reset == nts::True) {
        _counter = 0;
    } else if (reset == nts::False) {
        if (_prev_clock == nts::True && clock == nts::False) {
            if (_counter != -1) {
                _counter = (_counter + 1) % 4096;
            } else {
                _counter = 0;
            }
        }
    } else {
        _counter = -1;
    }
    _prev_clock = clock;
}

nts::Tristate C4040Component::compute(std::size_t pin)
{
    for (std::size_t i = 0; i < 12; ++i) {
        if (pin == pinQ[i]) {
            if (_counter == -1)
                return nts::Undefined;
            if (((_counter >> i) & 1) == 1) {
                return nts::True;
            } else {
                return nts::False;
            }
        }
    }
    if (pin == 8 || pin == 16)
        return nts::Undefined;
    return getLink(pin);
}