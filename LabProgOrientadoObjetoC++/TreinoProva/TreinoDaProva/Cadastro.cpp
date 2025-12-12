#include "Cadastro.h"
#include <stdexcept>
#include <iostream>

// Implementar

Cadastro::Cadastro(string nomePosto)
{
    if(nomePosto.empty()) {
        throw new invalid_argument("Nome de posto invalido"); 
    }
    this->nomePosto = nomePosto;
}

Cadastro::~Cadastro()
{
    cout << "Cadastro destruido" << endl;
    for(int i = 0; i < passaportes->size(); i ++) {
        delete passaportes->at(i);
    }
    delete passaportes;
}

string Cadastro::getNomePosto()
{
    return this->nomePosto;
}

void Cadastro::adicionarPassaporte(Passaporte* passaporte)
{
    passaportes->push_back(passaporte);
}

vector<Passaporte*>* Cadastro::getPassaportes()
{
    return passaportes;
}

int Cadastro::getNumeroPassaportes()
{
    return passaportes->size();
}

void Cadastro::imprimir()
{
    cout << this->nomePosto << endl;
    cout<< this->getNumeroPassaportes()<< endl;
    for(int i = 0; i  < passaportes->size(); i++) {
        passaportes->at(i)->imprimir();
    }
}
