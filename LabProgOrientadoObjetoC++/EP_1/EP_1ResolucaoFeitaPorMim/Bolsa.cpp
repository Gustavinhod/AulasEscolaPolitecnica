#include "Bolsa.h"

Bolsa::Bolsa(Data* inicio, Data* fim, Professor* responsavel){
    this->inicio = inicio;
    this->fim = fim;
    this->responsavel = responsavel;
}

Bolsa::~Bolsa(){
    delete inicio;
    delete fim;
}

Data* Bolsa::getInicio(){
    return inicio;
}

Data* Bolsa::getFim(){
    return fim;
}

Professor* Bolsa::getResponsavel(){
    return responsavel;
}

bool Bolsa::estaDentroDoPeriodo(Data* d){
    bool maiorQueInicio = false;
    bool menorQueFim = false;
    if(this->inicio->getMes() + this->inicio->getAno()*12 <= d->getMes() + d->getAno()*12)
        maiorQueInicio = true;

    if(this->fim->getMes() + this->fim->getAno()*12 >= d->getMes() + d->getAno()*12)
        menorQueFim = true;

    if(maiorQueInicio == true && menorQueFim == true)
        return true;

    return false;
}

double Bolsa::getValor(Data *data){
    if(estaDentroDoPeriodo(data) == true)
        return BOLSA_USP;
    return 0;
}