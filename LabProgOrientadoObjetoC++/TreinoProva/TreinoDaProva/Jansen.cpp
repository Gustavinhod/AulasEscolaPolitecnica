#include "Jansen.h"
#include <stdexcept>
#include <iostream>
using namespace std;
// Inicialize os contadores de doses e de lotes desta vacina

int Jansen::contadorDoses = 1;
int Jansen::contadorLotes = 1;

// Implementar

Jansen::Jansen(int dataFabricacao) : Vacina(dataFabricacao) {
    if(Jansen::contadorDoses > Jansen::LOTE_MAX) {
        contadorDoses = 1;
        contadorLotes++;
    }
    this->lote = Jansen::contadorLotes;
    Jansen::contadorDoses++;
}

Jansen::~Jansen()
{

}

int Jansen::getValidade()
{
    return this->dataFabricacao + 100 * this->lote;
}

void Jansen::imprimir()
{
    cout <<", Coronavac, "  <<  "Lote: " << this->lote << ", Fabricacao: " << dataFabricacao << ", Aplicacao: ";
}
