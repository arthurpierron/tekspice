/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** C4030Component.hpp
*/

#pragma once

#include "../AComponent.hpp"

class C4030Component : public nts::AComponent {
    public:
        C4030Component() = default;
        ~C4030Component() override = default;

        void simulate(std::size_t tick) override;
        nts::Tristate compute(std::size_t pin) override;
};