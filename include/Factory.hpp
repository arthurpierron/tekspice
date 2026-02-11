/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** Factory.hpp
*/

#pragma once

#include <memory>
#include <string>
#include <map>
#include <functional>
#include "IComponent.hpp"

namespace nts
{
    class Factory {
    public:
        Factory();
        ~Factory() = default;

        std::unique_ptr<nts::IComponent> createComponent(const std::string &type);

    private:
        std::map<std::string, std::function<std::unique_ptr<nts::IComponent>()>> _creators;
        void registerComponents();
    };
}