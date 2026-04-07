#include "Sala.hpp"
#include <iostream>

Sala::Sala(std::string nomeSala, int capacidade) : nome(nomeSala) {
    for (int i = 1; i <= capacidade; ++i) {
        assentos.push_back(Assento(i));
    }
}

void Sala::reservarAssento(int numero) {
    if (numero < 1 || numero > assentos.size()) {
        std::cout << "Assento " << numero << " invalido!\n";
        return;
    }
    if (assentos[numero - 1].reservar()) {
        std::cout << "Assento " << numero << " reservado com sucesso.\n";
    } else {
        std::cout << "Erro: Assento " << numero << " ja esta ocupado!\n";
    }
}

void Sala::cancelarReserva(int numero) {
    if (numero < 1 || numero > assentos.size()) return;
    assentos[numero - 1].liberar();
    std::cout << "Reserva do assento " << numero << " cancelada.\n";
}

void Sala::exibirMapa() const {
    std::cout << "\nMapa da Sala: " << nome << "\n";
    for (const auto& a : assentos) {
        std::cout << "[" << (a.estaReservado() ? "X" : " ") << a.getNumero() << "] ";
    }
    std::cout << "\n";
}

void Sala::consultarDisponibilidade() const {
    int livres = 0;
    for (const auto& a : assentos) {
        if (!a.estaReservado()) livres++;
    }
    std::cout << "Assentos disponiveis: " << livres << "\n";
}
