#ifndef SALA_HPP
#define SALA_HPP

#include <string>
#include <vector>
#include "Assento.hpp"

class Sala {
private:
    std::string nome;
    std::vector<Assento> assentos;

public:
    Sala(std::string nomeSala, int capacidade);
    void reservarAssento(int numero);
    void cancelarReserva(int numero);
    void exibirMapa() const;
    void consultarDisponibilidade() const;
};

#endif
