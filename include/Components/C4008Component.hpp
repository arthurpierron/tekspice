/*
** EPITECH PROJECT, 2025
** G-OOP-400-LIL-4-1-tekspice-28
** File description:
** C4008Component.hpp
*/

#pragma once

#include "../AComponent.hpp"

class C4008Component : public nts::AComponent {
        public:
            C4008Component() = default;
            ~C4008Component() override = default;

            void simulate(std::size_t tick) override;
            nts::Tristate compute(std::size_t pin) override;

        private:
            nts::Tristate getSumBit(nts::Tristate a, nts::Tristate b, nts::Tristate carry);
            nts::Tristate getCarryBit(nts::Tristate a, nts::Tristate b, nts::Tristate carry);
};