#ifndef JANSEN_H
#define JANSEN_H

#include "Vacina.h"

class Jansen: public Vacina {
public:
    Jansen(int dataFabricacao);
    virtual ~Jansen();
    int getValidade();
    virtual void imprimir();
private:
    static int contadorDoses;
    static int contadorLotes;

    static const int LOTE_MAX = 2;
};

#endif // JANSEN_H
