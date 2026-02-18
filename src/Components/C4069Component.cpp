/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** C4069Component.cpp
*/

#include "Components/C4069Component.hpp"
#include "gate.hpp"
#include <map>

void C4069Component::simulate(std::size_t tick)
{
    (void)tick;
}

nts::Tristate C4069Component::compute(std::size_t pin)
{
    static const std::map<std::size_t, std::size_t> gateMap = {
        {2, 1},
        {4, 3},
        {6, 5},
        {8, 9},
        {10, 11},
        {12, 13}
    };
    auto it = gateMap.find(pin);
    if (it != gateMap.end()) {
        std::size_t inPin = it->second;
        return nts::Gate::Not(getLink(inPin));
    }
    if (pin == 7 || pin == 14)
        return nts::Undefined;
    return getLink(pin);
}