#include "Professor.h"
#include "Aluno.h"
#include "GerenciadorDeUsuario.h"

//Contrutor de Destrutor
GerenciadorDeUsuario::GerenciadorDeUsuario(int maximo): maximo(maximo) {
}

GerenciadorDeUsuario::~GerenciadorDeUsuario() {
    delete[] this->professores;
    delete[] this->alunos;
}

//Adicionar
bool GerenciadorDeUsuario::adicionarAluno(Aluno* a) {
    //verificador de outro usuario com mesmo nusp
    bool ehOUnicoNusp = true;

    for(int i = 0; i< this->quantidadeDeProfessores; i++) {
        if(this->professores[i]->getNusp() == a->getNusp()){
            ehOUnicoNusp = false;
        }
    }

    int i; 
    for(i = 0; i< this->quantidadeDeAlunos; i++) {
        if(this->alunos[i]->getNusp() == a->getNusp()){
            ehOUnicoNusp = false;
        }
    }
    

    if(this->quantidadeDeAlunos < this->maximo && ehOUnicoNusp) {
        this->alunos[i] = a;
        this->quantidadeDeAlunos++;
        return true;
    }
    return false;
}

bool GerenciadorDeUsuario::adicionarProfessor(Professor* a){
    //verificador de outro usuario com mesmo nusp
    bool ehOUnicoNusp = true;
        
    for(int i = 0; i< this->quantidadeDeAlunos; i++) {
        if(this->alunos[i]->getNusp() == a->getNusp()){
            ehOUnicoNusp = false;
        }
    }

    int i; 
    for(i = 0; i< this->quantidadeDeProfessores; i++) {
        if(this->professores[i]->getNusp() == a->getNusp()){
            ehOUnicoNusp = false;
        }
    }

    if(this->quantidadeDeProfessores <= this->maximo && ehOUnicoNusp) {
        this->professores[i] = a;
        this->quantidadeDeProfessores++;
        return true;
    }
    return false;
}

Aluno* GerenciadorDeUsuario::getAluno(int nusp) {
    for(int i = 0; this->quantidadeDeAlunos; i++) {
        if(nusp == this->alunos[i]->getNusp()) {
            return alunos[i];
        }
    }
    return nullptr;
}

Professor* GerenciadorDeUsuario::getProfessor(int nusp){
    for(int i = 0; this->quantidadeDeProfessores; i++){
        if(nusp == this->professores[i]->getNusp()){
            return professores[i];
        }
    }
    return nullptr;
}
    
Aluno** GerenciadorDeUsuario::getAlunos(int& quantidade) {
    quantidade = this->quantidadeDeAlunos;
    return this->alunos;    
}

Professor** GerenciadorDeUsuario::getProfessores(int& quantidade) {
    quantidade = this->quantidadeDeProfessores;
    return this->professores; 
}

    


