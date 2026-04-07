#include "Sala.hpp"
#include <iostream>

int main() {
    
    Sala minhaSala("Cine Estelar", 10);

   
    minhaSala.reservarAssento(2);
    minhaSala.reservarAssento(5);

    
    minhaSala.reservarAssento(2);

    
    minhaSala.exibirMapa();
    minhaSala.consultarDisponibilidade();

    
    minhaSala.cancelarReserva(5);


    minhaSala.exibirMapa();
    minhaSala.consultarDisponibilidade();

    return 0;
}
