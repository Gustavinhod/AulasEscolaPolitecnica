#include "PersistenciaDeBiblioteca.h"
#include "SalaDeEstudo.h"
#include "Biblioteca.h"
#include<fstream>
using namespace std;
// Faça os Includes necessários

PersistenciaDeBiblioteca::PersistenciaDeBiblioteca(){

}

PersistenciaDeBiblioteca::~PersistenciaDeBiblioteca(){

}

void PersistenciaDeBiblioteca::salvar(string arquivo, Biblioteca* b){
    ofstream saida;

    saida.open(arquivo);

    SalaDeEstudo** salas  = b->getSalasDeEstudo();
    for(int i = 0; i < b->getQuantidadeDeSalas(); i++) {
        saida << salas[i]->getNumero() << endl;
        saida << salas[i]->getCapacidade() << endl;
    }
}

Biblioteca* PersistenciaDeBiblioteca::carregar(string arquivo) {
    ifstream entrada;
    entrada.open(arquivo);
    if(entrada.fail()) {
        entrada.close();
        throw new invalid_argument ("Erro de leitura");
    }
    Biblioteca* bib = new Biblioteca(10);

    int num;
    int capacidade;
    int numSalas = 0;

    entrada >> num;
    entrada >> capacidade;
    while(entrada) {
        SalaDeEstudo* s = new SalaDeEstudo(num, capacidade);
        bib->adicionarSala(s);
        numSalas++;
        entrada >> num;
        entrada >> capacidade;
    }
    if(!entrada.eof()) {
        delete bib;
        entrada.close();
        throw new logic_error ("Arquivo com formatacao inesperada");
    }

    if(numSalas == 0) {
        delete bib;
        entrada.close();
        return nullptr;
    }

    return bib;
}