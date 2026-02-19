/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** C4001Component.hpp
*/

#pragma once

#include "../AComponent.hpp"

class C4001Component : public nts::AComponent {
    public:
        C4001Component() = default;
        ~C4001Component() override = default;

        void simulate(std::size_t tick) override;
        nts::Tristate compute(std::size_t pin) override;
};