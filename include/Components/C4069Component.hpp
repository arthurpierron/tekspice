/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** C4069Component.hpp
*/

#pragma once

#include "../AComponent.hpp"

class C4069Component : public nts::AComponent {
    public:
        C4069Component() = default;
        ~C4069Component() override = default;

        void simulate(std::size_t tick) override;
        nts::Tristate compute(std::size_t pin) override;
};