#include "BolsaPub.h"

BolsaPub::BolsaPub(Data* inicio, Professor* responsavel) : Bolsa(inicio, new Data(inicio, 11)) , responsavel(responsavel){
    this->horas = new int[12];
    for(int i = 0; i < 12; i++) {
        this->horas[i] = 0;
    }

}

BolsaPub::~BolsaPub(){
    delete []horas;
}

void BolsaPub::setHorasTrabalhadasNoMes(Data* data, int horas) {
    if(!Data::estaDentroDoPeriodo(this->inicio, this->fim, data)) {
        throw new logic_error("Mensagem de erro");
    }
    int indexData = (data->getMes() + 12*data->getAno()) - (this->inicio->getMes() +  12*this->inicio->getAno()) ;
    this->horas[indexData] = horas;
}

int BolsaPub::getHorasTrabalhadasNoMes(Data* data) {
    int indexData = (this->inicio->getMes() +  12*this->inicio->getAno()) - (data->getMes() + 12*data->getAno());
    return this->horas[indexData];
}

Professor* BolsaPub::getResponsavel(){
    return this->responsavel;
}

double BolsaPub::getValor(Data* data) {
    if(!Data::estaDentroDoPeriodo(this->inicio, this->fim, data))
        return 0;

    if(BolsaPub::getHorasTrabalhadasNoMes(data) >= NUMERO_DE_HORAS_POR_MES)
        return Bolsa::getValorUSP();
    
    double razaoHorasTrabalhadas;
    razaoHorasTrabalhadas = double(BolsaPub::getHorasTrabalhadasNoMes(data))/NUMERO_DE_HORAS_POR_MES;

    return (razaoHorasTrabalhadas * Bolsa::getValorUSP());
}

void BolsaPub::imprimir() {
    cout << "(PUB) " << this->inicio->getMes() << "/" << this->inicio->getAno() << " a " << this->fim->getMes() << "/" << this->fim->getAno() << " - Responsavel: " << this->responsavel->getNome() << endl;

}