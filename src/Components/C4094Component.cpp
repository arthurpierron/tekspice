/*
** EPITECH PROJECT, 2025
** G-OOP-400-LIL-4-1-tekspice-28
** File description:
** C4094Component.cpp
*/

#include "Components/C4094Component.hpp"
#include <map>

C4094Component::C4094Component() : _lastClock(nts::Undefined), _shiftReg(8, nts::Undefined), _storageReg(8, nts::Undefined), _qsPrime(nts::Undefined) {}

void C4094Component::simulate(std::size_t tick)
{
    (void)tick;
    nts::Tristate strobe = getLink(1);
    nts::Tristate data = getLink(2);
    nts::Tristate clock = getLink(3);

    if (_lastClock == nts::False && clock == nts::True) {
        for (int i = 7; i > 0; --i) {
            _shiftReg[i] = _shiftReg[i - 1];
        }
        _shiftReg[0] = data;
    }
    if (_lastClock == nts::True && clock == nts::False)
        _qsPrime = _shiftReg[7];
    if (strobe == nts::True)
        _storageReg = _shiftReg;
    _lastClock = clock;
}

nts::Tristate C4094Component::compute(std::size_t pin)
{
    nts::Tristate output_enable = getLink(15);

    std::map<std::size_t, nts::Tristate> outputs = {
        {4,  (output_enable == nts::True) ? _storageReg[0] : nts::Undefined},
        {5,  (output_enable == nts::True) ? _storageReg[1] : nts::Undefined},
        {6,  (output_enable == nts::True) ? _storageReg[2] : nts::Undefined},
        {7,  (output_enable == nts::True) ? _storageReg[3] : nts::Undefined},
        {14, (output_enable == nts::True) ? _storageReg[4] : nts::Undefined},
        {13, (output_enable == nts::True) ? _storageReg[5] : nts::Undefined},
        {12, (output_enable == nts::True) ? _storageReg[6] : nts::Undefined},
        {11, (output_enable == nts::True) ? _storageReg[7] : nts::Undefined},
        {9,  _shiftReg[7]},
        {10, _qsPrime}
    };
    if (outputs.find(pin) != outputs.end())
        return outputs[pin];
    return getLink(pin);
}