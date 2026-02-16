/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** XorComponent.hpp
*/

#pragma once

#include "../AComponent.hpp"

class XorComponent : public nts::AComponent {
    public:
        XorComponent() = default;
        ~XorComponent() override = default;

        void simulate(std::size_t tick) override;
        nts::Tristate compute(std::size_t pin) override;
};