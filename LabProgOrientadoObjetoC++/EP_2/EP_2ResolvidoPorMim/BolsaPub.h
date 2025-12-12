#ifndef PUB_H
#define PUB_H
#include "Bolsa.h"
#include "Professor.h"
#include <vector>

class BolsaPub : public Bolsa{
    private:
        int* horas;
        Professor* responsavel;
        

    public:
        static const int NUMERO_DE_HORAS_POR_MES = 40;
        BolsaPub(Data* inicio, Professor* responsavel);
        virtual ~BolsaPub();
        void setHorasTrabalhadasNoMes(Data* data, int horas);
        int getHorasTrabalhadasNoMes(Data* data);
        Professor* getResponsavel();
        double getValor(Data* data);
        void imprimir();
};  

#endif