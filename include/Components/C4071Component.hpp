/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** C4071Component.hpp
*/

#pragma once

#include "../AComponent.hpp"

class C4071Component : public nts::AComponent {
    public:
        C4071Component() = default;
        ~C4071Component() override = default;

        void simulate(std::size_t tick) override;
        nts::Tristate compute(std::size_t pin) override;
};