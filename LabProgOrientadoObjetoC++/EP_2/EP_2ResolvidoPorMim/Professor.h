#ifndef PROFESSOR_H
#define PROFESSOR_H

#include "Usuario.h"
#include <iostream>
using namespace std;

class Professor: public Usuario {
    private:
        string unidade;
    public:
        Professor(int nusp, string nome, string unidade);
        virtual ~Professor();
        string getUnidade();
        void imprimir();
};

#endif