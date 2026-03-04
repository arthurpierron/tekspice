/*
** EPITECH PROJECT, 2025
** G-OOP-400-LIL-4-1-tekspice-28
** File description:
** C4094Component.hpp
*/

#pragma once

#include "../AComponent.hpp"
#include <vector>

class C4094Component : public nts::AComponent {
    public:
        C4094Component();
        ~C4094Component() override = default;

        void simulate(std::size_t tick) override;
        nts::Tristate compute(std::size_t pin) override;

    private:
        nts::Tristate _lastClock;
        std::vector<nts::Tristate> _shiftReg;
        std::vector<nts::Tristate> _storageReg;
        nts::Tristate _qsPrime;
};