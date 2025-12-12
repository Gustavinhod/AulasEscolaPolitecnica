#include "Reserva.h"
#include "SalaDeEstudo.h"

void teste2(){
    SalaDeEstudo* s = new SalaDeEstudo(1, 30);
    Reserva * r = new Reserva(24, 0, s);
    r->imprimir();
    r->~Reserva();
    s->~SalaDeEstudo();
}