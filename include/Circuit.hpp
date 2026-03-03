/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** Circuit.hpp
*/

#pragma once

#include "IComponent.hpp"
#include "Components/ClockComponent.hpp"
#include "Components/InputComponent.hpp"
#include <map>
#include <memory>
#include <string>
#include <vector>

namespace nts
{
    class Circuit {
    public:
        Circuit() : _tick(0) {}
        ~Circuit() = default;

        void addComponent(const std::string &name, std::unique_ptr<nts::IComponent> component) {
            nts::IComponent* ptr = component.get();
            if (dynamic_cast<InputComponent*>(ptr) || dynamic_cast<ClockComponent*>(ptr)) {
                _generators.push_back(ptr);
            } else {
                _receivers.push_back(ptr);
            }
            _components[name] = std::move(component);
        }

        nts::IComponent *getComponent(const std::string &name) {
            if (_components.find(name) == _components.end())
                return nullptr;
            return _components[name].get();
        }
        
        void simulate(std::size_t tick) {
            for (auto &comp : _components) {
                comp.second->simulate(tick);
            }
        }

        std::size_t getTick() const {return _tick;}
        void incrementTick() {_tick++;}

        const std::map<std::string, std::unique_ptr<nts::IComponent>>& getComponents() const {return _components;}
        const std::vector<nts::IComponent*>& getGenerators() const { return _generators; }
        const std::vector<nts::IComponent*>& getReceivers() const { return _receivers; }

    private:
        std::size_t _tick;
        std::map<std::string, std::unique_ptr<nts::IComponent>> _components;
        std::vector<nts::IComponent*> _generators;
        std::vector<nts::IComponent*> _receivers;
    };
}