#ifndef CORONAVAC_H
#define CORONAVAC_H

#include "Vacina.h"
#include <iostream>



class Coronavac : public Vacina {
public:
    Coronavac(int dataFabricacao);
    virtual ~Coronavac();
    virtual int getValidade();
    virtual int getDataProximaDose (int dataAplicacao);
    virtual void imprimir();
private:
    // Defina o contador de doses da vacina
    static int contadorDoses;

    // Defina o contador de lotes da vacina
    static int contadorLotes;

    static const int LOTE_MAX = 3;
    static const int INTERVALO = 28;
};

#endif // CORONAVAC_H
