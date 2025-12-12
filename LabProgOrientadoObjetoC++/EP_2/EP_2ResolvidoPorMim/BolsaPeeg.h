#ifndef BOLSAPEEG_H
#define BOLSAPEEG_H

#include "Bolsa.h"

class BolsaPeeg : public Bolsa{
    private:
        string disciplina;

    public:
        BolsaPeeg(Data* inicio, Data* fim, string disciplina);
        virtual ~BolsaPeeg();
        
        string getDisciplina();

        double getValor(Data* data);
        void imprimir();
}; 

#endif