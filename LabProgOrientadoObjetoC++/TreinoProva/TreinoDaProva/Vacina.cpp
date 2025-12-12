#include "Vacina.h"
#include <stdexcept>
#include <iostream>
using namespace std;

// Implementar

Vacina::Vacina(int dataFabricacao) 
{
    if(dataFabricacao > 0) {
        this->dataFabricacao = dataFabricacao;
    }
    else{
        throw new invalid_argument("Data de fabricacao de vacina invalida");
    }
}

Vacina::~Vacina()
{

}

int Vacina::getLote()
{
    return this->lote;
}

int Vacina::getDataFabricacao()
{
    return this->dataFabricacao;
}

void Vacina::imprimir(){
}

