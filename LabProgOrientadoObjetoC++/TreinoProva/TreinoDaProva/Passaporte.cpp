#include "Passaporte.h"
#include <stdexcept>
#include <iostream>
#include "Coronavac.h"
using namespace std;

// Implementar

Passaporte::Passaporte(string nome)
{
    if(nome.empty()){
        throw new  invalid_argument("Nome de usuario invalido");
    }
    this->nome = nome;
}

Passaporte::~Passaporte()
{
    delete[] vacinas;
    delete[] datasAplicacoes;
    cout << "Passaporte" << this->nome << "destruido" << endl;

}

bool Passaporte::aplicaVacina(Vacina* v, int dataAplicacao)
{
    if (dynamic_cast<Vacina*>(v) == nullptr) {
        throw new invalid_argument("Vacina Invalida");
    }
    if(dataAplicacao < 0) {
        throw new invalid_argument("Data de aplicacao de vacina invalida");
    }
    if(numeroVacinas > MAXIMO_VACINAS) {
        return false;
    }
    if(v->getValidade() < dataAplicacao) {
        throw new logic_error("Data de validade da vacina vencida");
    }
    if(numeroVacinas > 0 && dynamic_cast<Jansen*>(v) != nullptr) {
        throw new logic_error("Numero maximo de vacinas excedido");
    }
    this->vacinas[numeroVacinas] = v;
    this->datasAplicacoes[numeroVacinas] = dataAplicacao;
    this->numeroVacinas++;
    return true;

}

Vacina** Passaporte::getVacinas()
{
    return vacinas;
}

int* Passaporte::getDataAplicacoes()
{
    return datasAplicacoes;
}

int Passaporte::getQuantidadeVacinas()
{
    return numeroVacinas;
}

void Passaporte::imprimir()
{
    cout << this->nome << endl;
    cout << this->getQuantidadeVacinas() << endl;
    for(int i = 0; i < this->getQuantidadeVacinas(); i++) {
        cout << "Dose: " << i+1;
        vacinas[i]->imprimir();
        cout << datasAplicacoes[i] << endl;
    }
}

