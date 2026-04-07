#include "Assento.hpp"

Assento::Assento(int num) : numero(num), reservado(false) {}

bool Assento::reservar() {
    if (!reservado) {
        reservado = true;
        return true;
    }
    return false;
}

void Assento::liberar() {
    reservado = false;
}

bool Assento::estaReservado() const {
    return reservado;
}

int Assento::getNumero() const {
    return numero;
}
