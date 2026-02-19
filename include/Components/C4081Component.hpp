/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** C4081Component.hpp
*/

#pragma once

#include "../AComponent.hpp"

class C4081Component : public nts::AComponent {
    public:
        C4081Component() = default;
        ~C4081Component() override = default;

        void simulate(std::size_t tick) override;
        nts::Tristate compute(std::size_t pin) override;
};