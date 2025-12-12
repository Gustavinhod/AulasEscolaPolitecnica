#include "SalaDeEstudo.h"

class SalaIndividual: public SalaDeEstudo{

public:
    SalaIndividual(bool temComputador);
    ~SalaIndividual();


protected:
    bool temComputador;

};