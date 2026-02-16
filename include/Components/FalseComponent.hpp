/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** FalseComponent.hpp
*/

#pragma once

#include "../AComponent.hpp"

class FalseComponent : public nts::AComponent {
    public:
        FalseComponent() = default;
        ~FalseComponent() override = default;

        void simulate(std::size_t tick) override;
        nts::Tristate compute(std::size_t pin) override;
};