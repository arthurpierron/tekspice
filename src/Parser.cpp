/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** Parser.cpp
*/

#include "Parser.hpp"
#include "Factory.hpp"
#include <fstream>
#include <sstream>
#include <iostream>
#include <stdexcept>
#include "Components/InputComponent.hpp" 
#include "Components/AndComponent.hpp"

namespace nts
{
    Parser::Parser(Circuit &circuit) : _circuit(circuit), _currentSection(Section::NONE) {}

    void Parser::parseFile(const std::string &filename)
    {
        std::ifstream file(filename);
        if (!file.is_open())
            throw std::runtime_error("Could not open file: " + filename);
        std::string line;
        while (std::getline(file, line)) {
            parseLine(line);
        }
        if (_circuit.getComponents().empty())
            throw std::runtime_error("Invalid file: No components defined.");
    }

    void Parser::parseLine(std::string line)
    {
        line = removeComments(line);
        std::stringstream ss(line);
        std::string command;
        ss >> command;

        if (command.empty())
            return;
        if (CheckSectionChange(command))
            return;
        if (_currentSection == Section::CHIPSETS) {
            parseChipset(command, ss);
        } else if (_currentSection == Section::LINKS) {
            parseLink(command, ss);
        }
    }

    std::string Parser::removeComments(const std::string &line) const
    {
        size_t commentPos = line.find('#');
        if (commentPos != std::string::npos)
            return line.substr(0, commentPos);
        return line;
    }

    bool Parser::CheckSectionChange(const std::string &command)
    {
        if (command == ".chipsets:") {
            _currentSection = Section::CHIPSETS;
            return true;
        }
        if (command == ".links:") {
            _currentSection = Section::LINKS;
            return true;
        }
        return false;
    }

    void Parser::parseChipset(const std::string &type, std::stringstream &ss)
    {
        std::string name;
        ss >> name;
        if (name.empty())
            throw std::runtime_error("Missing component name.");
        if (_circuit.getComponent(name) != nullptr)
            throw std::runtime_error("Duplicate component name: " + name);
        nts::Factory factory; 
        std::unique_ptr<nts::IComponent> newComp = factory.createComponent(type);
        _circuit.addComponent(name, std::move(newComp));
    }
    
    void Parser::parseLink(const std::string &link1, std::stringstream &ss)
    {
        std::string link2;
        ss >> link2;

        if (link2.empty())
            throw std::runtime_error("Incomplete link.");
        auto [name1, pin1] = extractLinkInfo(link1);
        auto [name2, pin2] = extractLinkInfo(link2);
        nts::IComponent *comp1 = _circuit.getComponent(name1);
        nts::IComponent *comp2 = _circuit.getComponent(name2);
        if (!comp1 || !comp2)
            throw std::runtime_error("Link refers to unknown component.");
        comp1->setLink(pin1, *comp2, pin2);
        comp2->setLink(pin2, *comp1, pin1);
    }

    std::pair<std::string, std::size_t> Parser::extractLinkInfo(const std::string &token) const
    {
        size_t delim = token.find(':');
        if (delim == std::string::npos)
            throw std::runtime_error("Invalid link format (expected name:pin): " + token);
            
        std::string name = token.substr(0, delim);
        std::string pinStr = token.substr(delim + 1);
        
        try {
            return {name, std::stoul(pinStr)};
        } catch (...) {
            throw std::runtime_error("Invalid pin number in link: " + token);
        }
    }
}