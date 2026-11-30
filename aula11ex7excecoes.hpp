#pragma once

#include <exception>
#include <string>
#include <utility>

namespace Jogo {

class EntradaInvalidaException : public std::exception {
    std::string msg;
public:
    explicit EntradaInvalidaException(std::string m) : msg(std::move(m)) {}
    const char* what() const noexcept override { return msg.c_str(); }
};

}