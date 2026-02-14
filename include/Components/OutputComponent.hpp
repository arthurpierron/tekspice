/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** OutputComponent.hpp
*/

#pragma once

#include "../AComponent.hpp"

class OutputComponent : public nts::AComponent {
    public:
        OutputComponent() = default;
        ~OutputComponent() override = default;

        void simulate(std::size_t tick) override;
        nts::Tristate compute(std::size_t pin) override;
};