#ifndef RESERVAGRUPO_H
#define RESERVAGRUPO_H

#include "SalaDeEstudo.h"
#include "Aluno.h"
#include "Reserva.h"
class ReservaGrupo : public Reserva {
public:
    ReservaGrupo(Aluno** alunos,int quantidadeDeAlunos, int horaInicio, SalaDeEstudo* sala);
    ~ReservaGrupo();
    int calcularDuracao();
private:
    Aluno** alunos;
};

#endif