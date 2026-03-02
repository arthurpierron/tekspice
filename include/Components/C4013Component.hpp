/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** C4013Component.hpp
*/

#pragma once

#include "../AComponent.hpp"

class C4013Component : public nts::AComponent {
    public:
        C4013Component();
        ~C4013Component() override = default;

        void simulate(std::size_t tick) override;
        nts::Tristate compute(std::size_t pin) override;

    private:
        void updateFlipFlop(std::size_t data_pin, std::size_t clk_pin, std::size_t set_pin, std::size_t reset_pin, nts::Tristate &q_out, nts::Tristate &qb_out, nts::Tristate &prev_clk);
        std::map<std::size_t, nts::Tristate> _outputs;
        nts::Tristate _clk1;
        nts::Tristate _clk2;
};