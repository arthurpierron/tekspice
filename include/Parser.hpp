/*
** EPITECH PROJECT, 2025
** tek2
** File description:
** Parser.hpp
*/

#pragma once

#include <string>
#include <vector>
#include "Circuit.hpp"

namespace nts
{
    class Parser {
    public:
        Parser(Circuit &circuit);
        ~Parser() = default;

        void parseFile(const std::string &filename);

    private:
        Circuit &_circuit;
        enum class Section {
            NONE,
            CHIPSETS,
            LINKS
        };
        Section _currentSection;

        void parseLine(std::string line);
        std::string removeComments(const std::string &line) const;
        bool CheckSectionChange(const std::string &command);
        void parseChipset(const std::string &type, std::stringstream &ss);
        void parseLink(const std::string &link1, std::stringstream &ss);
        std::unique_ptr<nts::IComponent> createComponent(const std::string &type);
        std::pair<std::string, std::size_t> extractLinkInfo(const std::string &token) const;
    };
}