/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** AComponent.hpp
*/

#pragma once

#include "IComponent.hpp"
#include <map>
#include "gate.hpp"
#include <vector>
#include <stdexcept>
#include <string>

namespace nts
{
    class AComponent : public IComponent {
    public:
        virtual ~AComponent() = default;

        void setLink(std::size_t pin, nts::IComponent &other, std::size_t otherPin) override;

        virtual void simulate(std::size_t tick) override = 0;
        virtual nts::Tristate compute(std::size_t pin) override = 0;

    protected:
        nts::Tristate getLink(std::size_t pin) const;
        std::map<std::size_t, std::vector<std::pair<nts::IComponent *, std::size_t>>> _links;
    };
}