/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** Factory.cpp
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
#include "Components/C4081Component.hpp"
#include "Components/C4071Component.hpp"
#include "Components/C4030Component.hpp"
#include "Components/C4011Component.hpp"
#include "Components/C4001Component.hpp"
#include "Components/C4069Component.hpp"
#include "Components/C4013Component.hpp"
#include "Components/C4008Component.hpp"
#include "Components/C4017Component.hpp"
#include "Components/C4094Component.hpp"
#include "Components/C4040Component.hpp"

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
        _creators["clock"] = []() {return std::make_unique<ClockComponent>();};
        _creators["true"] = []() {return std::make_unique<TrueComponent>();};
        _creators["false"] = []() {return std::make_unique<FalseComponent>();};
        _creators["4081"] = []() {return std::make_unique<C4081Component>();};
        _creators["4071"] = []() {return std::make_unique<C4071Component>();};
        _creators["4030"] = []() {return std::make_unique<C4030Component>();};
        _creators["4011"] = []() {return std::make_unique<C4011Component>();};
        _creators["4001"] = []() {return std::make_unique<C4001Component>();};
        _creators["4069"] = []() {return std::make_unique<C4069Component>();};
        _creators["4013"] = []() {return std::make_unique<C4013Component>();};
        _creators["4008"] = []() {return std::make_unique<C4008Component>();};
        _creators["4017"] = []() {return std::make_unique<C4017Component>();};
        _creators["4094"] = []() {return std::make_unique<C4094Component>();};
        _creators["4040"] = []() {return std::make_unique<C4040Component>();};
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