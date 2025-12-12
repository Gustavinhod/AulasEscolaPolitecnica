#ifndef ALUNO_H
#define ALUNO_H

#include"Usuario.h"
#include"Bolsa.h"
#include<vector>
#include <stdexcept>
using namespace std;

class Aluno: public Usuario {
    private:
        vector<Bolsa*>* bolsas = new vector<Bolsa*>();

    public:
        Aluno(int nusp, string nome);
        virtual ~Aluno();
        void adicionar(Bolsa* bolsa);
        vector<Bolsa*>* getBolsas();
        double getValor(Data* data);
        void imprimir(); 
};


#endif