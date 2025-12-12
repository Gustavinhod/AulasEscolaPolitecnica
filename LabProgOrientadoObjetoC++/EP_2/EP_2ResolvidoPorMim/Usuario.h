#ifndef USUARIO_H
#define USUARIO_H

#include<iostream>
using namespace std;

class Usuario {
    protected:
        int nusp;
        string nome;
    public:
        Usuario(int nusp, string nome);
        virtual ~Usuario();
        string getNome();
        int getNusp();
        virtual void imprimir() = 0; 
};

#endif