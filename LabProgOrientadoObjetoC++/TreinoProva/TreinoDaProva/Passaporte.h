#ifndef PASSAPORTE_H
#define PASSAPORTE_H

#include <string>
#include "Vacina.h"
#include "Jansen.h"
#include <vector>

using namespace std;

// NAO ALTERE
#define MAXIMO_VACINAS 3

class Passaporte{
public:
    Passaporte(string nome);
    virtual ~Passaporte();
    virtual bool aplicaVacina(Vacina* v, int dataAplicacao);
    virtual Vacina** getVacinas();
    virtual int* getDataAplicacoes();
    virtual int getQuantidadeVacinas();
    virtual void imprimir();
private:
    string nome;
    int numeroVacinas = 0;
    Vacina** vacinas = new Vacina*[MAXIMO_VACINAS];
    int* datasAplicacoes = new int[MAXIMO_VACINAS];
};

#endif // PASSAPORTE_H
