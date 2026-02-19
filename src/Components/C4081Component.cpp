/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** C4081Component.cpp
*/

#include "Components/C4081Component.hpp"
#include "gate.hpp"
#include <map>

void C4081Component::simulate(std::size_t tick)
{
    (void)tick;
}

nts::Tristate C4081Component::compute(std::size_t pin)
{
    static const std::map<std::size_t, std::pair<std::size_t, std::size_t>> gateMap = {
        {3, {1, 2}},
        {4, {5, 6}},
        {10, {8, 9}},
        {11, {12, 13}}
    };
    auto it = gateMap.find(pin);
    if (it != gateMap.end()) {
        auto [inA, inB] = it->second;
        return nts::Gate::And(getLink(inA), getLink(inB));
    }
    if (pin == 7 || pin == 14)
        return nts::Undefined;
    return getLink(pin);
}