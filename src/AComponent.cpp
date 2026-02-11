/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** AComponent.cpp
*/

#include "AComponent.hpp"

namespace nts
{
    void AComponent::setLink(std::size_t pin, nts::IComponent &other, std::size_t otherPin)
    {
        _links[pin].push_back({&other, otherPin});
    }

    Tristate AComponent::getLink(std::size_t pin) const
    {
        auto it = _links.find(pin);
        if (it == _links.end() || it->second.empty())
            return nts::Undefined;
        const auto& connections = it->second;
        nts::Tristate referenceState = connections[0].first->compute(connections[0].second);
        for (std::size_t i = 1; i < connections.size(); ++i) {
            nts::Tristate currentState = connections[i].first->compute(connections[i].second);
            if (currentState != referenceState) {
                throw std::runtime_error(std::to_string(pin) + ": connected components have different states.");
            }
        }
        return referenceState;
    }
}