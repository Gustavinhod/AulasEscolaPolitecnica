#ifndef BOLSA_H
#define BOLSA_H
#include "Data.h"

#include <iostream>
#include <stdexcept>
using namespace std;

class Bolsa{
    protected:
        static double valor; 
        Data* inicio;
        Data* fim;

    
    public:
        Bolsa(Data* inicio, Data* fim);
        
        virtual ~Bolsa();
        Data* getInicio();
        Data* getFim();

        virtual double getValor(Data* data) = 0;
        virtual void imprimir() = 0;

        static double getValorUSP();
        static void setValorUSP(double valor); 
};

#endif