/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** C4017Component.cpp
*/

#include "Components/C4017Component.hpp"

static const std::size_t pinQ[10] = {3, 2, 4, 7, 10, 1, 5, 6, 9, 11};
static const std::size_t pinCarryOut = 12;

C4017Component::C4017Component()
{
    _counter = -1;
    _prev_cp0 = nts::Undefined;
    _prev_cp1 = nts::Undefined;
}

void C4017Component::simulate(std::size_t tick)
{
    (void)tick;
    nts::Tristate cp0 = getLink(14);
    nts::Tristate cp1 = getLink(13);
    nts::Tristate mr = getLink(15);
    if (mr == nts::True) {
        _counter = 0;
    } else if (mr == nts::False) {
        bool trigger = false;
        if (_prev_cp0 == nts::False && cp0 == nts::True && cp1 == nts::False) {
            trigger = true;
        } else if (_prev_cp1 == nts::True && cp1 == nts::False && cp0 == nts::True) {
            trigger = true;
        }
        if (trigger) {
            if (_counter != -1) {
                _counter = (_counter + 1) % 10;
            } else {
                _counter = 0;
            }
        }
    } else {
        _counter = -1;
    }
    _prev_cp0 = cp0;
    _prev_cp1 = cp1;
}

nts::Tristate C4017Component::compute(std::size_t pin)
{
    for (int i = 0; i < 10; ++i) {
        if (pin == pinQ[i]) {
            if (_counter == -1)
                return nts::Undefined;
            return (_counter == i) ? nts::True : nts::False;
        }
    }
    if (pin == pinCarryOut) {
        if (_counter == -1)
            return nts::Undefined;
        return (_counter < 5) ? nts::True : nts::False;
    }
    if (pin == 8 || pin == 16)
        return nts::Undefined;
    return getLink(pin);
}