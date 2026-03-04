#pragma once
#include <string>
#include "Nodo.h"

class Cola {
private:
    Nodo* primero;
    Nodo* ultimo;
    std::string nombre;

public:
    Cola(std::string nombreCola);
    Cola();

    // Destructor: Fundamental en C++ para evitar memory leaks
    ~Cola();

    bool estaVacia() const;
    void Encolar(std::string articulo);
    std::string Desencolar();
};