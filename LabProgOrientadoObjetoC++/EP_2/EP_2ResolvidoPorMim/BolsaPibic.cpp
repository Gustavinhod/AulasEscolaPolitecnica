#include"BolsaPibic.h"

BolsaPibic::BolsaPibic(Data* inicio, Professor* orientador) : Bolsa(inicio, new Data(inicio, 11)),
orientador(orientador) {
}

BolsaPibic::~BolsaPibic() {
    if(this->dataDeEntrega != nullptr) {
        delete dataDeEntrega;
    }
}

Professor* BolsaPibic::getOrientador() {
    return this->orientador;
}

Data* BolsaPibic::getDataEntregaRelatorioParcial() {
    return this->dataDeEntrega;
}

void BolsaPibic::entregarRelatorioParcial(Data* data) {
    this->dataDeEntrega = data;
}

double BolsaPibic::getValor(Data* data) {
    if(!Data::estaDentroDoPeriodo(this->inicio, this->fim, data)) {
        return 0;
    }
    Data* metade = new Data(inicio, 5);
    if(Data::estaDentroDoPeriodo(this->inicio, metade, data)) {
        delete metade;
        return this->getValorUSP();
    }
    else if (Data::estaDentroDoPeriodo(metade, this->fim, data)) {
        if(this->getDataEntregaRelatorioParcial() == nullptr){
            delete metade;
            return 0;
        }
        if(data->getMes() + data->getAno()*12 < this->getDataEntregaRelatorioParcial()->getMes() + this->getDataEntregaRelatorioParcial()->getAno()* 12) {
            delete metade;
            return 0;
        }
        
    }
    delete metade;
    return this->getValorUSP();
}

void BolsaPibic::imprimir() {
    cout << "(PIBIC) " << this->inicio->getMes() << "/" << this->inicio->getAno() << " a " << this->fim->getMes() << "/" << this->fim->getAno() << " - Orientador: " << orientador->getNome() << endl;
}