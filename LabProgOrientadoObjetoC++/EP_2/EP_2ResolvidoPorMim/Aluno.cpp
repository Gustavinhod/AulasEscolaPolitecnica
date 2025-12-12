#include"Aluno.h"

Aluno::Aluno(int nusp, string nome) : Usuario(nusp, nome) {
}

Aluno::~Aluno(){
    while(!bolsas->empty()){
        Bolsa* ultima = bolsas->back();
        bolsas->pop_back();
        delete ultima;
    }
    
    delete bolsas;
}

void Aluno::adicionar(Bolsa* bolsa) {
    for(int i = 0; i < bolsas->size(); i++) {
        if(Data::temInterseccao(bolsa->getInicio(), bolsa->getFim(), bolsas->at(i)->getInicio(), bolsas->at(i)->getFim())) {
            throw new logic_error("Mensagem de erro");
        }
    }
    bolsas->push_back(bolsa);
 }

 vector<Bolsa*>* Aluno::getBolsas(){
    return this->bolsas;
 }



 double Aluno::getValor(Data* data) {
    int valorTotal = 0;
    for(int i = 0; i < bolsas->size(); i++) {
        valorTotal += bolsas->at(i)->getValor(data);
    }
    return valorTotal;
 }

void Aluno::imprimir() {
    cout << "Aluno: " << this->nome <<endl;
    cout << "Bolsas:" << endl;
    if(!bolsas->empty()) {
        for(int i = 0; i < bolsas->size(); i++) {
            bolsas->at(i)->imprimir();
        }
    }
    else {
        cout << "Sem bolsas" << endl;
    }
}
