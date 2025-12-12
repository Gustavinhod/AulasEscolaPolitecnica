#include "ReservaGrupo.h"
#include "Aluno.h"
#include <cmath>

ReservaGrupo::ReservaGrupo(Aluno** alunos,int quantidadeDeAlunos,
int horaInicio, SalaDeEstudo* sala) : Reserva(quantidadeDeAlunos, horaInicio, sala),
alunos(alunos) {

}

ReservaGrupo::~ReservaGrupo(){
}

int ReservaGrupo::calcularDuracao(){
    int quantidadeNeurodivergentes = 0;
    int quantidadeNãoNeurodivergentes = 0;
    for(int i = 0; i < this->quantidadeDeAlunos; i++) {
        if(alunos[i]->getNeurodivergente()) quantidadeNeurodivergentes++;
        else quantidadeNãoNeurodivergentes++;
    }
    return ceil(2*sqrt(2*quantidadeNeurodivergentes + quantidadeNãoNeurodivergentes) - 1);
}
