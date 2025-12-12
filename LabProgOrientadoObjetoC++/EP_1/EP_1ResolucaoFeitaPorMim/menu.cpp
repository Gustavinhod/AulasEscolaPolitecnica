#include <iostream>
#include "Aluno.h"
#include "Data.h"
#include "Bolsa.h"
#include "GerenciadorDeUsuario.h"
#include "Professor.h"

#define MAX_BOLSAS 10
#define MAX_ALUNOS_PROFS 10

using namespace std;
void menu();

void menu(){
    int escolha = -1;
    GerenciadorDeUsuario* gerenciador = new GerenciadorDeUsuario(MAX_ALUNOS_PROFS);


    while(escolha != 0) {
        cout << "Gestao de bolsas USP" << endl;
        cout << "1) Adicionar aluno" << endl;
        cout << "2) Adicionar professor" << endl;
        cout << "3) Cadastrar bolsa" << endl;
        cout << "4) Consultar usuario" << endl;
        cout << "0) Sair" << endl;
        cout << "Escolha uma opcao: ";
        cin >> escolha;
        cout << endl;
        switch (escolha)
        {
        case 1: {
            int nuspAluno;
            string nameAluno;
            cout << "Cadastro de Aluno" << endl;
            cout << "Digite o NUSP: ";
            cin >> nuspAluno;
            cout << "Digite o nome: ";
            cin >> nameAluno;
            Aluno* aluno = new Aluno(nuspAluno, nameAluno, MAX_BOLSAS);
            if(gerenciador->adicionarAluno(aluno)) {
                cout << "Aluno adicionado com sucesso" << endl;
                cout << endl;
            }
            else {
                cout << "Erro ao adicionar aluno" << endl;
                cout << endl;
            }
            break;    
        }
        
        case 2: {
            int nuspProfessor;
            string nameProfessor;
            string unidade;
            cout << "Cadastro de Professor" << endl;
            cout << "Digite o NUSP: ";
            cin >> nuspProfessor;
            cout << "Digite o nome: ";
            cin >> nameProfessor;
            cout << "Digite a unidade: ";
            cin >> unidade;
            Professor* professor = new Professor(nuspProfessor, nameProfessor, unidade);
            if(gerenciador->adicionarProfessor(professor)) {
                cout << "Professor adicionado com sucesso" << endl;
                cout << endl;
            }
            else {
                cout << "Erro ao adicionar professor" << endl;
                cout << endl;
            }
            break;
        }
        case 3:{
            Aluno** vetorAlunos;
            Professor** vetorProfessor;
            int nuspAluno;
            int nuspProfessor;
            int numeroDeAlunos;
            int numeroDeProfessores;
            bool continuarAlunos = false;
            bool continuarProfessores = false;
            Aluno* alunoEscolhido;
            Professor* professorEscolhido;
            vetorAlunos = gerenciador->getAlunos(numeroDeAlunos);
            vetorProfessor = gerenciador->getProfessores(numeroDeProfessores);
            Bolsa* bolsa = nullptr;
            

            cout << "Cadastro de Bolsa" << endl << endl << "Alunos" << endl;
            for(int i = 0; i < numeroDeAlunos; i++){
                cout << vetorAlunos[i]->getNusp() << " - " << vetorAlunos[i]->getNome() << endl;
            }
            cout << "Digite o NUSP do aluno: ";
            cin >> nuspAluno;
            cout << endl;
            for(int i = 0; i < numeroDeAlunos; i++) {
                if(vetorAlunos[i]->getNusp() == nuspAluno){
                    alunoEscolhido = vetorAlunos[i];
                    continuarAlunos = true;
                }
            }
            
            if(continuarAlunos){
                for(int i = 0; i < numeroDeProfessores; i++) {
                    cout << vetorProfessor[i]->getNusp() << " - " << vetorProfessor[i]->getNome() 
                    << " - " << vetorProfessor[i]->getUnidade() << endl;
                }
                cout << "Digite o NUSP do Professor: ";
                cin >> nuspProfessor;
                cout << endl;
                for(int i = 0; i < numeroDeProfessores; i++) {
                if(vetorProfessor[i]->getNusp() == nuspProfessor) {
                    continuarProfessores = true;
                    professorEscolhido = vetorProfessor[i];
                    }
                }
            }  
            else cout << "Aluno inexistente";
            
            if(continuarProfessores){
                int mesInicio;
                int anoInicio;
                int mesFim;
                int anoFim;
                
                cout << "Digite o mes e ano de inicio: ";
                cin >> mesInicio >> anoInicio;
                cout << "Digite o mes e ano de fim: ";
                cin >> mesFim >> anoFim;

                Data* dataBolsaInicio  = new Data(mesInicio, anoInicio);
                Data* dataBolsaFim  = new Data(mesFim, anoFim);
                
                bolsa = new Bolsa(dataBolsaInicio, dataBolsaFim, professorEscolhido);
            }
            else cout << "Professor inexistente" << endl;

            if(alunoEscolhido->adicionar(bolsa))            
                cout << "Bolsa cadastrada com sucesso" << endl << endl;

            else cout << "Erro ao cadastrar bolsa" << endl << endl;

            break;
        }
        case 4:{
            int numeroDeAlunos;
            int numeorDeProfessores;
            Aluno* alunoSelecionado = nullptr;
            Professor* professorSelecionado = nullptr;
            Aluno** vetorAlunos;
            Professor** vetorProfessor;
            Bolsa** bolsas;
            vetorAlunos = gerenciador->getAlunos(numeroDeAlunos);
            vetorProfessor = gerenciador->getProfessores(numeorDeProfessores);
            int nusp;

            cout << "Consulta de Usuario" << endl << "Digite o NUSP: ";
            cin >> nusp;

            for(int i = 0; i<numeroDeAlunos; i++){
                if(vetorAlunos[i]->getNusp() == nusp)
                    alunoSelecionado = vetorAlunos[i];
                    
            }
            for(int i = 0; i < numeorDeProfessores; i++) {
                if(vetorProfessor[i]->getNusp() == nusp) {
                    professorSelecionado = vetorProfessor[i];
                }
            }

            if(alunoSelecionado != nullptr){
                cout << "Aluno: " << alunoSelecionado->getNome() << endl;
                if(alunoSelecionado->getQuantidadeDeBolsas() != 0){
                    bolsas = alunoSelecionado->getBolsas();
                    cout << "Bolsas: " << endl;
                    for(int i = 0; i < alunoSelecionado->getQuantidadeDeBolsas(); i++) {
                        cout << bolsas[i]->getInicio()->getMes() << "/" << bolsas[i]->getInicio()->getAno();
                        cout << " a ";
                        cout << bolsas[i]->getFim()->getMes() << "/" << bolsas[i]->getFim()->getAno();
                        cout << " - ";
                        cout << "Orientador: " << bolsas[i]->getResponsavel()->getNome() << endl;
                    }
                    cout << endl;
                }
                else cout << "Sem bolsas" << endl << endl;
            }
            
            if(professorSelecionado != nullptr) {
                cout << "Professor: " << professorSelecionado->getNome() <<", Unidade: " << professorSelecionado->getUnidade() << endl << endl;
            }

            if(alunoSelecionado == nullptr && professorSelecionado == nullptr)
                cout << "Usuario nao encontrado" << endl;
            
            break;
        }
        case 0:{
            gerenciador->~GerenciadorDeUsuario();
            break;
        }
        default:
            break;
        }
    }
}