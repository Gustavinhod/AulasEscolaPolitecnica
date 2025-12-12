#ifndef BOLSAPIBIC_H
#define BOLSAPIBIC_H

#include"Bolsa.h"
#include"Professor.h"

class BolsaPibic: public Bolsa {
    private:
        Professor* orientador;
        Data* dataDeEntrega = nullptr;
    public:
        BolsaPibic(Data* inicio, Professor* orientador);
        virtual ~BolsaPibic();
        void entregarRelatorioParcial(Data* data);
        Data* getDataEntregaRelatorioParcial();
        Professor* getOrientador(); 
        double getValor(Data* data);
        void imprimir();
};

#endif