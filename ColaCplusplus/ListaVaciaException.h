#pragma once
#include <string>
#include <stdexcept>

class ListaVaciaException : public std::runtime_error {
public:
    ListaVaciaException(const std::string& nombre)
        : std::runtime_error("La cola de nombre " + nombre + " esta vacia.") {
    }
};

