/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** NotComponent.hpp
*/

#pragma once

#include "../AComponent.hpp"

class NotComponent : public nts::AComponent {
    public:
        NotComponent() = default;
        ~NotComponent() override = default;

        void simulate(std::size_t tick) override;
        nts::Tristate compute(std::size_t pin) override;
};