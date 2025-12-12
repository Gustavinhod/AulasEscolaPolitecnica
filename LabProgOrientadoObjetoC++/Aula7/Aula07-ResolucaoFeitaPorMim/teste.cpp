/*faça os includes necessarios*/
#include "Aluno.h"
#include "Biblioteca.h"
#include "Monitor.h"
#include "Reserva.h"
#include "ReservaMonitoria.h"
#include "SalaDeEstudo.h"

void teste1() {
    SalaDeEstudo* s1 = new SalaDeEstudo(30, 6);
    SalaDeEstudo* s2 = new SalaDeEstudo(14, 4);
    Monitor* m1 = new Monitor(1111, "Tome", "PCS3335", 2);
    Monitor* m2 = new Monitor(1551, "Victor", "MAC2166", 3);
    ReservaMonitoria* rm1 = new ReservaMonitoria(15, s1, m1);
    ReservaMonitoria* rm2 = new ReservaMonitoria(17, s2, m2);
    rm1->imprimir();
    rm2->imprimir();
}

void teste2() {
    Biblioteca* b = new Biblioteca(5);
    SalaDeEstudo* s1 = new SalaDeEstudo(34,4);
    b->adicionarSala(s1);
    Monitor* m1 = new Monitor(1234, "Fabio", "PCS3111", 4);
    b->adicionarReserva(s1, m1, 12);
    Aluno* a1 = new Aluno (5678, "Maria");
    b->adicionarReserva(s1, a1, 8);
    b->adicionarReserva(s1, 2, 10);
    b->imprimir();
}
