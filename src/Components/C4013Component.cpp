/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** C4013Component.cpp
*/

#include "Components/C4013Component.hpp"

C4013Component::C4013Component()
{
    _outputs[1] = nts::Undefined;
    _outputs[2] = nts::Undefined;
    _outputs[13] = nts::Undefined;
    _outputs[12] = nts::Undefined;
    _clk1 = nts::Undefined;
    _clk2 = nts::Undefined;
}

void C4013Component::updateFlipFlop(std::size_t data_pin, std::size_t clk_pin, std::size_t set_pin, std::size_t reset_pin, nts::Tristate &q_out, nts::Tristate &qb_out, nts::Tristate &prev_clk)
{
    nts::Tristate data = getLink(data_pin);
    nts::Tristate clock = getLink(clk_pin);
    nts::Tristate set = getLink(set_pin);
    nts::Tristate reset = getLink(reset_pin);

    if (set == nts::True && reset == nts::True) {
        q_out = nts::True;
        qb_out = nts::True;
    } else if (set == nts::True) {
        q_out = nts::True;
        qb_out = nts::False;
    } else if (reset == nts::True) {
        q_out = nts::False;
        qb_out = nts::True;
    } else if (set == nts::False && reset == nts::False) {
        if (prev_clk == nts::False && clock == nts::True) {
            q_out = data;
            if (data == nts::True) {
                qb_out = nts::False;
            } else if (data == nts::False) {
                qb_out = nts::True;
            } else {
                qb_out = nts::Undefined;
            }
        }
    }
    prev_clk = clock;
}

void C4013Component::simulate(std::size_t tick)
{
    (void)tick;
    updateFlipFlop(5, 3, 6, 4,_outputs[1], _outputs[2], _clk1);
    updateFlipFlop(9, 11, 8, 10,_outputs[13], _outputs[12], _clk2);
}

nts::Tristate C4013Component::compute(std::size_t pin)
{
    if (_outputs.find(pin) != _outputs.end())
        return _outputs[pin];
    if (pin == 7 || pin == 14)
        return nts::Undefined;
    return getLink(pin);
}