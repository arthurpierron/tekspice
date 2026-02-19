/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** C4011Component.hpp
*/

#pragma once

#include "../AComponent.hpp"

class C4011Component : public nts::AComponent {
    public:
        C4011Component() = default;
        ~C4011Component() override = default;

        void simulate(std::size_t tick) override;
        nts::Tristate compute(std::size_t pin) override;
};