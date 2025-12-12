#ifndef BOLSA
#define BOLSA

#include "Data.h"
#include "Professor.h"

#define BOLSA_USP 700.0

#include <iostream>
using namespace std;

class Bolsa{
    private:
        Data* inicio;
        Data* fim;
        Professor* responsavel;

    public:
        Bolsa(Data* inicio, Data* fim, Professor* responsavel);
        virtual ~Bolsa();

        Data* getInicio();
        Data* getFim();
        Professor*getResponsavel(); 

        bool estaDentroDoPeriodo(Data* d);

        double getValor(Data* data);
};

#endif