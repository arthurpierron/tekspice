/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** C4001Component.cpp
*/

#include "Components/C4001Component.hpp"
#include "gate.hpp"
#include <map>

C4001Component::C4001Component()
{
    std::size_t outPins[] = {3, 4, 10, 11};
    for (std::size_t pin : outPins) {
        _computing[pin] = false;
        _lastState[pin] = nts::Undefined;
    }
}

void C4001Component::simulate(std::size_t tick)
{
    (void)tick;
}

nts::Tristate C4001Component::compute(std::size_t pin)
{
    if (_computing[pin] == true) {
        return _lastState[pin];
    }
    _computing[pin] = true;
    nts::Tristate result = nts::Undefined;
    static const std::map<std::size_t, std::pair<std::size_t, std::size_t>> gateMap = {
        {3, {1, 2}},
        {4, {5, 6}},
        {10, {8, 9}},
        {11, {12, 13}}
    };
    auto it = gateMap.find(pin);
    if (it != gateMap.end()) {
        auto [inA, inB] = it->second;
        result = nts::Gate::Nor(getLink(inA), getLink(inB));
    } else if (pin == 7 || pin == 14) {
        result = nts::Undefined;
    } else {
        _computing[pin] = false;
        return getLink(pin);
    }
    _lastState[pin] = result;
    _computing[pin] = false;
    return result;
}