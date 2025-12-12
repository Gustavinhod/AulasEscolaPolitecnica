#include "Biblioteca.h"
#include "SalaDeEstudo.h"
#include "Reserva.h"
#include <vector>
#include <stdexcept>
#include <iostream>
using namespace std;

void teste1(){
    // implemente
    Biblioteca* b = new Biblioteca();
    SalaDeEstudo* s1 = new SalaDeEstudo(0,10);
    b->adicionar(s1);
    SalaDeEstudo* s2 = new SalaDeEstudo(1, 10);
    b->adicionar(s2);
    b->imprimirSalas();
    delete b;
}

void teste2(){
    Biblioteca* b = new Biblioteca();
    SalaDeEstudo* s1 = new SalaDeEstudo(0, 10);
    b->adicionar(s1);
    SalaDeEstudo* s2 = new SalaDeEstudo(1, 10);
    b->adicionar(s2);
    Reserva* r1 = new Reserva(5, 10, 14, s1);
    Reserva* r2 = new Reserva(5, 10, 15, s2);
    Reserva* r3 = new Reserva(5, 10, 14, s1);
    try{
        b->fazer(r1);
        b->fazer(r2);
        b->fazer(r3);
    }catch (invalid_argument * erro) {
        cout << erro->what() << endl;
    }
    b->imprimirReservas();
    b->cancelar(r2);
    b->imprimirReservas();
    delete r1;
    delete r2;
    delete r3;
    delete b;
}
