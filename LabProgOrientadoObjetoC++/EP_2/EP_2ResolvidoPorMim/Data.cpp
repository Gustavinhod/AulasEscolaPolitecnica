#include "Data.h"

Data::Data(int mes, int ano) {
    if(mes >= 1 && mes <=12 && ano >= 1900) {
        this->mes = mes;
        this->ano = ano;
    }
    else {
        throw new invalid_argument("Mensagem de erro");
    }
}

Data::Data(Data* base, int meses) {
    this->ano = base->getAno();
    int corretorDeMeses = base->getMes() + meses;
    while (corretorDeMeses > 12) {
        corretorDeMeses = corretorDeMeses - 12;
        this->ano++;
    }
    this->mes = corretorDeMeses;
}

Data::~Data(){
    
}

int Data::getMes(){
    return mes;
}

int Data::getAno(){
    return ano;
}

bool Data::estaDentroDoPeriodo(Data* inicio, Data* fim, Data* d){
    int totalMesesInicio = 12*inicio->getAno() + inicio->getMes();
    int totalMesesFim = 12*fim->getAno() + fim->getMes();
    int totalMesesData = 12*d->getAno() + d->getMes();

    if(totalMesesInicio <= totalMesesData && totalMesesData <= totalMesesFim)
        return true;
    
    return false;
}

bool Data::temInterseccao(Data* inicio1, Data* fim1, Data* inicio2, Data* fim2) {
    int dataIn1Mes = inicio1->getMes() + 12*inicio1->getAno();
    int dataFim1Mes = fim1->getMes() + 12*fim1->getAno();
    int dataIn2Mes = inicio2->getMes() + 12*inicio2->getAno();
    int dataFim2Mes = fim2->getMes() + 12*fim2->getAno();

    if ((dataIn1Mes <= dataIn2Mes && dataIn2Mes <= dataFim1Mes) || (dataIn2Mes <= dataIn1Mes && dataIn1Mes <= dataFim2Mes)) {
        return true;
    }
    return false;
}


