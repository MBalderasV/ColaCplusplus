#include "Cola.h"
#include "ListaVaciaException.h"

Cola::Cola(std::string nombreCola) {
    nombre = nombreCola;
    primero = ultimo = nullptr;
}

Cola::Cola() {
    nombre = "Cola";
    primero = ultimo = nullptr;
}

// Limpieza de memoria al destruir la cola
Cola::~Cola() {
    Nodo* actual = primero;
    while (actual != nullptr) {
        Nodo* temporal = actual;
        actual = actual->getSiguiente();
        delete temporal;
    }
}

bool Cola::estaVacia() const {
    return primero == nullptr;
}

void Cola::Encolar(std::string articulo) {
    if (estaVacia()) {
        primero = ultimo = new Nodo(articulo);
    }
    else {
        Nodo* nuevoNodo = new Nodo(articulo);
        ultimo->setSiguiente(nuevoNodo);
        ultimo = nuevoNodo;
    }
}

std::string Cola::Desencolar() {
    if (estaVacia()) {
        throw ListaVaciaException(nombre);
    }

    std::string objetoBorrado = primero->getDato();
    Nodo* nodoABorrar = primero; // Guardamos el nodo para poder destruirlo

    primero = primero->getSiguiente();

    // CORRECCIÓN VITAL PARA C++: 
    // Si al sacar el elemento la cola se quedó vacía, 'ultimo' también debe ser nullptr.
    if (primero == nullptr) {
        ultimo = nullptr;
    }

    delete nodoABorrar; // Liberamos la memoria del nodo que sacamos
    return objetoBorrado;
}