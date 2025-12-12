#include "Biblioteca.h"
#include "SalaDeEstudo.h"
#include "SalaIndividual.h"
#include "Reserva.h"

void teste1(){
    SalaIndividual* si1 = new SalaIndividual(10, true);
    Reserva* r1 = new Reserva(1, 14, si1);
    r1->imprimir();
    delete si1;
    delete r1;
    si1 = nullptr;
    r1 = nullpt;
}
void teste2(){
    Biblioteca* b1 = new Biblioteca(10);
    SalaIndividual* si1 = new SalaIndividual(10, true);
    SalaDeEstudo* s2 = new SalaDeEstudo(12, 3);
    SalaDeEstudo* s3 = new SalaDeEstudo(22, 4);
    Reserva* r1 = new Reserva(2, 14, s2);
    b1->adicionarSala(si1);
    b1->adicionarSala(s2);
    b1->adicionarSala(s3);
    b1->adicionarReserva(r1);
    b1->melhorSala(2)->imprimir();
    b1->~Biblioteca();
    b1 = nullptr;
    si1 = nullptr;
    s2 = nullptr;
    s3 = nullptr;
    r1 = nullptr;    
}