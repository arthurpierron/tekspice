/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** Factory.cpp
*/

/*
** EPITECH PROJECT, 2026
** nanotekspice
** File description:
** Factory implementation
*/

#include "Factory.hpp"
#include <iostream>
#include <stdexcept>

// Inclure tous tes composants ici
#include "Components/InputComponent.hpp"
#include "Components/AndComponent.hpp"
// #include "Components/4081Component.hpp" etc...

namespace nts
{
    Factory::Factory()
    {
        registerComponents();
    }

    void Factory::registerComponents()
    {
        _creators["input"] = []() { return std::make_unique<InputComponent>(); };
        _creators["and"] = []() { return std::make_unique<AndComponent>(); };
    }

    std::unique_ptr<nts::IComponent> Factory::createComponent(const std::string &type)
    {
        auto it = _creators.find(type);
        if (it == _creators.end()) {
            throw std::runtime_error("Unknown component type: " + type);
        }
        return it->second();
    }
}