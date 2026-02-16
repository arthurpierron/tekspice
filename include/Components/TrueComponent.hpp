/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** TrueComponent.hpp
*/

#pragma once

#include "../AComponent.hpp"

class TrueComponent : public nts::AComponent {
    public:
        TrueComponent() = default;
        ~TrueComponent() override = default;

        void simulate(std::size_t tick) override;
        nts::Tristate compute(std::size_t pin) override;
};