/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** OrComponent.hpp
*/

#pragma once

#include "../AComponent.hpp"

class OrComponent : public nts::AComponent {
    public:
        OrComponent() = default;
        ~OrComponent() override = default;

        void simulate(std::size_t tick) override;
        nts::Tristate compute(std::size_t pin) override;
};