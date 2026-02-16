/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** ClockComponent.hpp
*/

#pragma once

#include "../AComponent.hpp"

class ClockComponent : public nts::AComponent {
    public:
        ClockComponent();
        ~ClockComponent() override = default;

        void simulate(std::size_t tick) override;
        nts::Tristate compute(std::size_t pin) override;

        void setValue(nts::Tristate value);

    private:
        nts::Tristate _value;
        nts::Tristate _nextValue;
        bool _hasBeenSetManually;
};