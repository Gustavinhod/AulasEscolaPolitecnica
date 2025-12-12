#include "SalaIndividual.h"

SalaIndividual::SalaIndividual(int numero, bool temComputador) : SalaDeEstudo(numero, 1), temComputador(temComputador) {

}

SalaIndividual::~SalaIndividual(){

}

bool SalaIndividual::getTemComputador(){
    return this->temComputador;
}