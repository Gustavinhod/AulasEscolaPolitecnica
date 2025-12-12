#include "Bolsa.h"

double Bolsa::valor = 700.0;

Bolsa::Bolsa(Data* inicio, Data* fim) {
    if(inicio->getMes() + 12*inicio->getAno() > fim->getMes() + 12*fim->getAno()) {
        throw new invalid_argument("Mensagem de erro");
    }
    else{
        this->fim = fim;
        this->inicio = inicio;
    }
}

Bolsa::~Bolsa(){
    delete inicio;
    delete fim;
}

Data* Bolsa::getFim() {
    return this->fim;
}

Data* Bolsa::getInicio() {
    return this->inicio;
}


double Bolsa::getValorUSP(){
    return valor;
}

void Bolsa::setValorUSP(double valor) {
    if(valor < 0) {
        throw new invalid_argument("Mensagem de erro");
    }
    Bolsa::valor = valor;
}