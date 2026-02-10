/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** AndComponent.hpp
*/

#pragma once

#include "../AComponent.hpp"

class AndComponent : public nts::AComponent {
    public:
        AndComponent() = default;
        ~AndComponent() override = default;

        void simulate(std::size_t tick) override;
        nts::Tristate compute(std::size_t pin) override;
};