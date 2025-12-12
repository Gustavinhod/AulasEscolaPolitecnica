#ifndef CADASTRO_H
#define CADASTRO_H

#include <string>
#include <vector>
#include "Passaporte.h"

using namespace std;

class Cadastro {
public:
    Cadastro(string nomePosto);
    virtual ~Cadastro();
    virtual string getNomePosto();
    virtual void adicionarPassaporte(Passaporte* passaporte);
    virtual vector<Passaporte*>* getPassaportes();
    virtual int getNumeroPassaportes();
    virtual void imprimir();
private:
    vector<Passaporte*>* passaportes = new vector<Passaporte*>();
    string nomePosto;
};

#endif // CADASTRO_H
