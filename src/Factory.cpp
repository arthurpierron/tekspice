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
#include "Components/InputComponent.hpp"
#include "Components/AndComponent.hpp"
#include "Components/OutputComponent.hpp"
#include "Components/ClockComponent.hpp"
#include "Components/TrueComponent.hpp"
#include "Components/FalseComponent.hpp"
#include "Components/OrComponent.hpp"
#include "Components/XorComponent.hpp"
#include "Components/NotComponent.hpp"


namespace nts
{
    Factory::Factory()
    {
        registerComponents();
    }

    void Factory::registerComponents()
    {
        _creators["input"] = []() {return std::make_unique<InputComponent>();};
        _creators["and"] = []() {return std::make_unique<AndComponent>();};
        _creators["or"] = []() {return std::make_unique<OrComponent>();};
        _creators["xor"] = []() {return std::make_unique<XorComponent>();};
        _creators["not"] = []() {return std::make_unique<NotComponent>();};
        _creators["output"] = []() {return std::make_unique<OutputComponent>();};
        _creators["clock"] = []() { return std::make_unique<ClockComponent>();};
        _creators["true"] = []() { return std::make_unique<TrueComponent>(); };
        _creators["false"] = []() { return std::make_unique<FalseComponent>(); };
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