#ifndef SALAINDIVIDUALH
#define SALAINDIVIDUALH


#include "SalaDeEstudo.h"

class SalaIndividual: public SalaDeEstudo {
    private: 
    bool temComputador = false;

    public:
    SalaIndividual(int numero, bool temComuputador);
    ~SalaIndividual();

    bool getTemComputador();

}

#endif