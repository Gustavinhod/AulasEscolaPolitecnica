#include "Biblioteca.h"
#include "Aluno.h"
#include "SalaDeEstudo.h"
#include "SalaIndividual.h"
#include "Reserva.h"
#include "ReservaGrupo.h"
#include <iostream>
using namespace std;

void teste1(){
    /*Aluno* a1 = new Aluno(123, "Newton", false);
    Aluno* a2 = new Aluno(234, "Galileu", true);
    Aluno** alunos = new Aluno*[2];
    alunos[0] = a1;
    alunos[1] = a2;
    SalaDeEstudo* s1 = new SalaDeEstudo(1, 2);
    ReservaGrupo* r1 = new ReservaGrupo(alunos, 2, 14, s1);
    r1->imprimir();
    delete[] alunos;
    delete s1;
    delete r1;*/
}

void teste2(){
    SalaDeEstudo* s1 = new SalaDeEstudo(4);
    SalaIndividual* s2 = new SalaIndividual(true);
    cout << SalaDeEstudo::getNumeroDeSalas() << endl;
    SalaDeEstudo* s3 = new SalaDeEstudo(3);
    cout << SalaDeEstudo::getNumeroDeSalas() << endl;
    s1->imprimir();
    s2->imprimir();
    s3->imprimir();
    delete s1;
    delete s2;
    delete s3;
}