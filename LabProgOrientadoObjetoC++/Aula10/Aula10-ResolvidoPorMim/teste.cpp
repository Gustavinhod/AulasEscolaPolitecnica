#include "Biblioteca.h"
#include "PersistenciaDeBiblioteca.h"
#include <fstream>
#include<iostream>
using namespace std;

void teste1(){
    Biblioteca* b = new Biblioteca(5);
    SalaDeEstudo* s1 = new SalaDeEstudo(0,5);
    SalaDeEstudo* s2 = new SalaDeEstudo(1,10);
    SalaDeEstudo* s3= new SalaDeEstudo(2,15);
    b->adicionarSala(s1);
    b->adicionarSala(s2);
    b->adicionarSala(s3);
    PersistenciaDeBiblioteca* p = new PersistenciaDeBiblioteca();
    p->salvar("teste1.txt", b);
    SalaDeEstudo * s4 = new SalaDeEstudo(3, 20);
    b->adicionarSala(s4);
    p->salvar("teste1.txt", b);
    delete b;
}

void teste2(){
    PersistenciaDeBiblioteca* p = new PersistenciaDeBiblioteca();
    try {
        Biblioteca* b = p->carregar("teste2.txt");
        b->imprimir();
        delete b;
    } catch(exception* erro) {
        cout << erro->what() << endl;
    }
    delete p;
}
