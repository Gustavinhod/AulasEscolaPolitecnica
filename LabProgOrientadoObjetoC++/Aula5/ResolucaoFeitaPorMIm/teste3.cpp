#include "Biblioteca.h"
#include"Reserva.h"
#include "SalaDeEstudo.h"

void teste3(){
    Biblioteca* b = new Biblioteca(5);
    SalaDeEstudo* s0 = new SalaDeEstudo(0, 50);
    SalaDeEstudo* s1 = new SalaDeEstudo(1, 50);
    SalaDeEstudo* s2 = new SalaDeEstudo(2, 50);
    SalaDeEstudo* s3 = new SalaDeEstudo(3, 50);
    SalaDeEstudo* s4 = new SalaDeEstudo(4, 50);
    b->adicionarSala(s0);
    b->adicionarSala(s1);
    b->adicionarSala(s2);
    b->adicionarSala(s3);
    b->adicionarSala(s4);
    Reserva* r0 =new Reserva(5, 1, s0);
    Reserva* r1 =new Reserva(10, 1, s1);
    Reserva* r2 =new Reserva(49, 1, s2);
    Reserva* r3 =new Reserva(2, 1, s3);
    Reserva* r4 =new Reserva(7, 1, s4);
    b->adicionarReserva(r0);
    b->adicionarReserva(r1);
    b->adicionarReserva(r2);
    b->adicionarReserva(r3);
    b->adicionarReserva(r4);
    b->terminarReservas(5);
    b->imprimirReservas();
    b->~Biblioteca();
}