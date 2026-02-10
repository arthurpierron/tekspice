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
        _links[pin] = {&other, otherPin};
    }

    nts::Tristate AComponent::getLink(std::size_t pin) const
    {
        auto it = _links.find(pin);
        if (it == _links.end())
            return nts::Undefined;
        return it->second.first->compute(it->second.second);
    }
}