#ifndef ALUNO
#define ALUNO

#include "Data.h"
#include "Bolsa.h"
#include <iostream>
using namespace std;

class Aluno {
    public:
        Aluno(int nusp, string nome, int maximo);
        virtual ~Aluno();

        string getNome();
        int getNusp();

        bool temConflitoDeBolsas(Data* inicio1, Data* fim1, Data* inicio2, Data* fim2);

        bool adicionar(Bolsa* bolsa);
        Bolsa** getBolsas();
        int getQuantidadeDeBolsas();

        double getValor(Data* data);

    private:
        int nusp;
        string nome;
        int maximo;
        Bolsa** bolsas = new Bolsa*[maximo];
        int quantidadeDeBolsas = 0;
};

#endif