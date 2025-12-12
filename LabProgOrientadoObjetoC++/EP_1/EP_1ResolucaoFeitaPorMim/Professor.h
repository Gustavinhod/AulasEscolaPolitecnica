#ifndef PROFESSOR
#define PROFESSOR

#include <iostream>
using namespace std;

class Professor{
    private:
        int nusp;
        string nome;
        string unidade;

    public:
        Professor(int nusp, string nome, string unidade);
        virtual ~Professor();

        string getNome();
        int getNusp();
        string getUnidade();
};

#endif