#include "Coronavac.h"
#include <stdexcept>
using namespace std;

// Inicialize os contadores de doses e de lotes desta vacina

int Coronavac::contadorDoses = 1;
int Coronavac::contadorLotes = 1;

// Implementar

Coronavac::Coronavac(int dataFabricacao) : Vacina(dataFabricacao)
{
    if(Coronavac::contadorDoses > Coronavac::LOTE_MAX) {
        contadorDoses = 1;
        Coronavac::contadorLotes++;
    }
    this->lote = Coronavac::contadorLotes;
    Coronavac::contadorDoses++;
}

Coronavac::~Coronavac()
{
}

int Coronavac::getDataProximaDose(int dataAplicacao)
{
    if(dataAplicacao < 0){
        throw new invalid_argument("Vacina ainda nao foi aplicada");
    }
    return dataAplicacao + Coronavac::INTERVALO;
}

int Coronavac::getValidade()
{
    if(this->dataFabricacao < 100) {
        return this->dataFabricacao + 200;
    }
    return this->dataFabricacao + 300;
}

void Coronavac::imprimir()
{
    cout << ", Coronavac, "  <<  "Lote: " << this->lote << ", Fabricacao: " << dataFabricacao << ", Aplicacao: ";
}
