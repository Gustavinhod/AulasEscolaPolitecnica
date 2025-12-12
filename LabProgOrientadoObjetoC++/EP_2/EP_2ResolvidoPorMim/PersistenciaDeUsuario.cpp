#include "PersistenciaDeUsuario.h"

PersistenciaDeUsuario::PersistenciaDeUsuario() {
}

PersistenciaDeUsuario::~PersistenciaDeUsuario() {
}

list<Usuario*>* PersistenciaDeUsuario::carregar(string arquivoProfessor, string arquivoAluno) {
    ifstream arquivoProf;
    arquivoProf.open(arquivoProfessor);
    list<Usuario*>* usuarios = new list<Usuario*>();

    if(arquivoProf.fail()) {
        arquivoProf.close();
        throw new logic_error("Mensagem de erro");
    }

    string nome;
    int nusp;
    string departamento;

    arquivoProf >> nusp;
    arquivoProf >> nome;
    arquivoProf >> departamento;
    while(arquivoProf) {
        usuarios->push_back(new Professor(nusp, nome, departamento));
        arquivoProf >> nusp;
        arquivoProf >> nome;
        arquivoProf >> departamento;
    }
    if(!arquivoProf.eof()) {
        arquivoProf.close();
        throw new logic_error("Mensagem de erro");
    }
    arquivoProf.close();

    ifstream arquivoAl;
    arquivoAl.open(arquivoAluno);

    if(arquivoAl.fail()) {
        arquivoAl.close();
        throw new logic_error("Mensagem de erro");
    }

    arquivoAl >> nusp;
    arquivoAl >> nome;
    while(arquivoAl) {
        usuarios->push_back(new Aluno(nusp, nome));
        arquivoAl >> nusp;
        arquivoAl >> nome;
    }
    if(!arquivoAl.eof()) {
        arquivoAl.close();
        throw new logic_error("Mensagem de erro");
    }

    return usuarios;
}

void PersistenciaDeUsuario::salvar(string arquivoProfessor, string arquivoAluno, list<Usuario*>* usuarios){
    ofstream arquivoProf;
    arquivoProf.open(arquivoProfessor);
    ofstream arquivoAl;
    arquivoAl.open(arquivoAluno);

    if(arquivoProf.fail()){
        arquivoProf.close();
        throw new logic_error("Mensagem de erro");
    }

    if(arquivoAl.fail()){
        arquivoAl.close();
        throw new logic_error("Mensagem de erro");
    }
    
    list<Usuario*>::iterator i = usuarios->begin();
    while(i != usuarios->end()){
        Professor* p = dynamic_cast<Professor*>(*i);
        if(p != nullptr){
            arquivoProf << (p)->getNusp() << " " << (p)->getNome() << " " << (p)->getUnidade() << endl;
        }

        else{
            arquivoAl << (*i)->getNusp() << " " << (*i)->getNome() << endl;
        }
        i++;
    }

    arquivoProf.close();
    arquivoAl.close();
}