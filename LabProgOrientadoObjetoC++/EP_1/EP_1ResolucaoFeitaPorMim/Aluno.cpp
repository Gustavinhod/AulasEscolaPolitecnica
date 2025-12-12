#include "Aluno.h"
#include "Bolsa.h" 
#include "Data.h"

//Construtor e Destruror
Aluno::Aluno(int nusp, string nome, int maximo): nusp(nusp), nome(nome), maximo(maximo) {
}

Aluno::~Aluno() {
    delete[] this->bolsas;
}



//Getters
int Aluno::getNusp() {
    return this->nusp;
}

string Aluno::getNome() {
    return this->nome;
}

int Aluno::getQuantidadeDeBolsas() {
    return this->quantidadeDeBolsas;
}

Bolsa** Aluno::getBolsas() {
    return this->bolsas;
}

double Aluno::getValor(Data* data) {
    for(int i = 0; i < this->quantidadeDeBolsas; i++) {
        if(this->bolsas[i]->getValor(data) == BOLSA_USP) {
            return BOLSA_USP;
        }
    }
    return 0;
}

// "Espécie" de setter
bool Aluno::adicionar(Bolsa* bolsa) {
    bool temAlgumConflito = false;
    int i;
    for(i = 0; i < this->quantidadeDeBolsas; i++) {
        if(this->temConflitoDeBolsas(this->bolsas[i]->getInicio(), this->bolsas[i]->getFim(), bolsa->getInicio(), bolsa->getFim())){
            temAlgumConflito = true;
        }
    }
    if(this->quantidadeDeBolsas < this->maximo && !temAlgumConflito) {
        bolsas[i] = bolsa;
        this->quantidadeDeBolsas++;
        return true;
    }
    return false;
    
}


//Métodos Auxiliares
bool Aluno::temConflitoDeBolsas(Data* inicio1, Data* fim1, Data* inicio2, Data* fim2) {
    //transformei as datas em meses para compará-las
    int inicioEmMes1 = inicio1->getAno() * 12 + inicio1->getMes();
    int inicioEmMes2 = inicio2->getAno() * 12 + inicio2->getMes();
    int fimEmMes1 = fim1->getAno() * 12 + fim1->getMes();
    int fimEmMes2 = fim2->getAno() * 12 + fim2->getMes();

    if((inicioEmMes1 <= inicioEmMes2) && (inicioEmMes2 <= fimEmMes1)) {
        return true;
    }
    else if((inicioEmMes2 <= inicioEmMes1) && (inicioEmMes1 <= fimEmMes2)) {
        return true;
    }
    else {
        return false;
    }
}


