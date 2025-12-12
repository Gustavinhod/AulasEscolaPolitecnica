#include "BolsaPeeg.h"

BolsaPeeg::BolsaPeeg(Data* inicio, Data* fim, string disciplina) : Bolsa(inicio, fim) , disciplina(disciplina){

}

BolsaPeeg::~BolsaPeeg(){

}

double BolsaPeeg::getValor(Data* data){
    if(Data::estaDentroDoPeriodo(this->inicio, this->fim , data)){
        return getValorUSP();
    }

    return 0;
}

void BolsaPeeg::imprimir(){
    cout << "(PEEG) " << inicio->getMes() << "/" << inicio->getAno();
    cout << " a " << fim->getMes() << "/" << fim->getAno() << " - " << this->getDisciplina() << endl;
}

string BolsaPeeg::getDisciplina(){
    return this->disciplina;
}

