#ifndef SALADEESTUDO_H
#define SALADEESTUDO_H

class SalaDeEstudo {
protected:
    static int numeroDeSalas;
    int numero;
    int capacidade;
public:
    SalaDeEstudo(int capacidade);
    ~SalaDeEstudo();
    int getCapacidade();
    int getNumero();
    void imprimir();
    static int getNumeroDeSalas();
};

#endif