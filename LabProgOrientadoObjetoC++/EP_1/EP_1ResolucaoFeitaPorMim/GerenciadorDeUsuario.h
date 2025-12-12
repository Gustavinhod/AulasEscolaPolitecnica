#ifndef GERENCIADOR_DE_USUARIO
#define GERENCIADOR_DE_USUARIO

#include "Aluno.h"
#include "Professor.h"

class GerenciadorDeUsuario {
    private:
        int maximo;
        Professor** professores = new Professor*[this->maximo];
        Aluno** alunos = new Aluno*[this->maximo];
        int quantidadeDeAlunos = 0;
        int quantidadeDeProfessores = 0;

    public:
        GerenciadorDeUsuario(int maximo);
        virtual ~GerenciadorDeUsuario();

        bool adicionarAluno(Aluno* a);
        bool adicionarProfessor(Professor* a);

        Aluno* getAluno(int nusp);
        Professor* getProfessor(int nusp);

        Aluno** getAlunos(int& quantidade);
        Professor** getProfessores(int& quantidade);
};

#endif