/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** C4040Component.hpp
*/

#pragma once

#include "../AComponent.hpp"

class C4040Component : public nts::AComponent {
    public:
        C4040Component();
        ~C4040Component() override = default;

        void simulate(std::size_t tick) override;
        nts::Tristate compute(std::size_t pin) override;

    private:
        long _counter;
        nts::Tristate _prev_clock;
};