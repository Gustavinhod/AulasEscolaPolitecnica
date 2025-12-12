/*faça os includes necessários*/
#include "SalaDeEstudo.h"
#include <stdexcept>
#include <iostream>
#include "Monitor.h"
#include "ReservaMonitoria.h"
#include "Reserva.h"
#include "SalaIndividual.h"
#include "Biblioteca.h"
using namespace std;

void teste1() {
    try{
        SalaDeEstudo* s1 = new SalaDeEstudo(-1, 1);
    } catch(invalid_argument *erro) {
        cout << erro->what() << endl;
        delete erro; 
    }

    try{
        SalaDeEstudo* s2 = new SalaDeEstudo(2, 0);
    } catch (invalid_argument *erro) {
        cout << erro->what() <<endl;
        delete erro;
    }
}
void teste2() {
    SalaDeEstudo* s1 = new SalaDeEstudo(15, 3);
    SalaDeEstudo* s2 = new SalaDeEstudo(6, 9);
    Monitor* m1 = new Monitor(5555, "Pitagoras", "MAP1234", 2);
    try {
        ReservaMonitoria* rm1 = new ReservaMonitoria(10, s2, m1);
    } catch (logic_error *erro) {
        cout << erro->what() << endl;
        delete erro;
    }
    try {
        ReservaMonitoria* rm1 = new ReservaMonitoria(13, s1, m1);
    } catch (logic_error *erro) {
        cout << erro->what() << endl;
        delete erro;
    }
    delete s1;
    delete s2;
    delete m1;
}
void teste3() {
    SalaDeEstudo* s1 = new SalaDeEstudo(15, 3);
    SalaDeEstudo* s2 = new SalaDeEstudo(6, 9);
    Monitor* m1 = new Monitor(5555, "Pitagoras", "MAP1234", 2);
    SalaIndividual* si1 = new SalaIndividual(40, true);
    Monitor* m2 = new Monitor(3333, "Arquimedes", "PME3332", 3);
    Biblioteca* b1 = new Biblioteca(3);
    try{
        b1->adicionarReserva(si1, m2, 13);
    } catch (invalid_argument * erro) {
        cout << erro->what() << endl;
        delete erro;
    }
    b1->adicionarReserva(si1, 1, 7);
    b1->adicionarReserva(s2, m1, 17);
    b1->adicionarReserva(s1, 5, 9);
    b1->imprimir();
    delete s1;
    delete s2;
    delete m1;
    delete si1;
    delete m2;
    delete b1;
}