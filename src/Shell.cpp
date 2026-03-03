/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** Shell.cpp
*/

#include "Shell.hpp"
#include <iostream>
#include <csignal>
#include "Components/InputComponent.hpp"
#include "Components/OutputComponent.hpp"
#include "Components/ClockComponent.hpp"

static volatile sig_atomic_t is_looping = 0;

void signalHandler(int signum) {
    if (signum == SIGINT) {
        is_looping = 0;
    }
}

namespace nts
{
    Shell::Shell(Circuit &circuit) : _circuit(circuit) {}

    void Shell::run()
    {
        std::string line;

        while (true) {
            std::cout << "> ";
            if (!std::getline(std::cin, line))
                break; 
            if (line == "exit") {
                break;
            } else if (line == "display") {
                display();
            } else if (line == "simulate") {
                simulate();
            } else if (line == "loop") {
                loop();
            } else if (line.find('=') != std::string::npos) {
                changeInput(line);
            } else if (!line.empty()) {
                std::cout << "Unknown command" << std::endl;
            }
        }
    }

    void Shell::display() const
    {
        std::cout << "tick: " << _circuit.getTick() << std::endl;

        std::cout << "input(s):" << std::endl;
        for (const auto& [name, comp] : _circuit.getComponents()) {
            if (dynamic_cast<InputComponent*>(comp.get()) || dynamic_cast<ClockComponent*>(comp.get())) {
                nts::Tristate val = comp->compute(1);
                std::cout << "  " << name << ": ";
                if (val == nts::True) {
                    std::cout << "1" << std::endl;
                } else if (val == nts::False) {
                    std::cout << "0" << std::endl;
                } else {
                    std::cout << "U" << std::endl;
                }
            }
        }
        std::cout << "output(s):" << std::endl;
        for (const auto& [name, comp] : _circuit.getComponents()) {
            if (dynamic_cast<OutputComponent*>(comp.get())) {
                nts::Tristate val = comp->compute(1);
                std::cout << "  " << name << ": ";
                if (val == nts::True) {
                    std::cout << "1" << std::endl;
                } else if (val == nts::False) {
                    std::cout << "0" << std::endl;
                } else {
                    std::cout << "U" << std::endl;
                }  
            }
        }
    }
    void Shell::simulate()
    {
        _circuit.incrementTick();
        for (auto* gen : _circuit.getGenerators()) {
            gen->simulate(_circuit.getTick());
        }
        for (auto* rec : _circuit.getReceivers()) {
            rec->simulate(_circuit.getTick());
        }
    }

    void Shell::loop()
    {
        signal(SIGINT, signalHandler);
        is_looping = 1;
        while (is_looping) {
            simulate();
            display();
        }
        signal(SIGINT, SIG_DFL);
    }

    void Shell::changeInput(const std::string &command)
    {
        size_t eqPos = command.find('=');
        std::string name = command.substr(0, eqPos);
        std::string valueStr = command.substr(eqPos + 1);

        nts::IComponent *comp = _circuit.getComponent(name);
        if (!comp) {
            std::cout << "Error: unknown component '" << name << "'" << std::endl;
            return;
        }
        auto *input = dynamic_cast<InputComponent*>(comp);
        auto *clock = dynamic_cast<ClockComponent*>(comp);
        if (!input && !clock) {
            std::cout << "Error: '" << name << "' is not an input." << std::endl;
            return;
        }
        nts::Tristate state;
        if (valueStr == "1") {
            state = nts::True;
        } else if (valueStr == "0") {
            state = nts::False;
        } else if (valueStr == "U") state = nts::Undefined;
        else {
            std::cout << "Error: invalid value '" << valueStr << "'. Use 1, 0 or U." << std::endl;
            return;
        }
        if (input) {
            input->setValue(state);
        } else if (clock) {
            clock->setValue(state);
        }
    }
}