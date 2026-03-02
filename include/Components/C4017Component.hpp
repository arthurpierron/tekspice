/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** C4017Component.hpp
*/

#pragma once

#include "../AComponent.hpp"

class C4017Component : public nts::AComponent {
    public:
        C4017Component();
        ~C4017Component() override = default;

        void simulate(std::size_t tick) override;
        nts::Tristate compute(std::size_t pin) override;

    private:
        int _counter;
        nts::Tristate _prev_cp0;
        nts::Tristate _prev_cp1;
};