#ifndef PERSISTENCIA_H
#define PERSISTENCIA_H

#include<list>
#include<fstream>
#include"Usuario.h"
#include"Professor.h"
#include"Aluno.h"
#include"GerenciadorDeUsuario.h"

class PersistenciaDeUsuario {
    private:

    public:
        PersistenciaDeUsuario();
        virtual ~PersistenciaDeUsuario();
        list<Usuario*>* carregar(string arquivoProfessor, string arquivoAluno);
        void salvar(string arquivoProfessor, string arquivoAluno, list<Usuario*>* usuarios);

};


#endif