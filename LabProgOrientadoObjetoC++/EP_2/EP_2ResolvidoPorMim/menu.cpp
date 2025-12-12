#include"Bolsa.h"
#include"Data.h"
#include"Aluno.h"
#include"Professor.h"
#include"BolsaPub.h"
#include"BolsaPibic.h"
#include"PersistenciaDeUsuario.h"
#include "BolsaPeeg.h"
#include "GerenciadorDeUsuario.h"
#include <list>
using namespace std;

void menu() {

    PersistenciaDeUsuario* persistencia = new PersistenciaDeUsuario();
    GerenciadorDeUsuario* gerenciador = new GerenciadorDeUsuario(persistencia->carregar("professores.txt", "alunos.txt"));
    cout << gerenciador->getUsuarios()->size() << " usuarios carregados" << endl;

    int escolha = -1;

    while(escolha != 0) {
        cout << endl;
        cout << "Gestao de bolsas USP" << endl;
        cout << "1) Adicionar aluno" << endl;
        cout << "2) Adicionar professor" << endl;
        cout << "3) Cadastrar bolsa" << endl;
        cout << "4) Consultar usuario" << endl;
        cout << "5) Consultar valor "<< endl;
        cout << "0) Sair" << endl;
        cout << "Escolha uma opcao: ";
        cin >> escolha;
        switch(escolha) {
            case 1 : {
                int nusp = 0;
                string nome = "";
                cout << "Cadastro de Aluno" << endl;
                cout << "Digite o NUSP: ";
                cin >> nusp;
                cout << "Digite o nome: ";
                cin >> nome;
                
                Aluno* aluno = new Aluno(nusp, nome);
                gerenciador->adicionar(aluno);
                
                cout << "Aluno adicionado com sucesso" << endl;
                break;
            }

            case 2 : {
                int nusp = 0;
                string nome = "";
                string unidade = "";
                
                cout << "Cadastro de Professor" << endl;
                cout << "Digite o NUSP: ";
                cin >> nusp;
                cout << "Digite o nome: ";
                cin >> nome;
                cout << "Digite a unidade: ";
                cin >> unidade; 
                
                Professor* professor = new Professor(nusp, nome, unidade);
                gerenciador->adicionar(professor);
                
                cout << "Professor adicionado com sucesso" << endl;
                break;
            }

            case 3 : {
                int nusp = 0;
                Aluno* aluno;
                int opcao = 0;
                Data* inicio;
                Data* fim;
                string disciplina;
                int mes;
                int ano;
                
                cout << "Cadastro de Bolsa" << endl << endl;
                cout << "Alunos" << endl;

                list<Usuario*>* usuarios = gerenciador->getUsuarios();
                list<Usuario*>::iterator i = usuarios->begin();
                while(i != usuarios->end()) {
                    if(dynamic_cast<Aluno*>(*i) != nullptr) {
                        cout << (*i)->getNusp() << " - " << (*i)->getNome() << endl;
                    }   
                    i++;
                }

                cout << "Digite o NUSP do aluno: ";
                cin >> nusp;
                aluno = dynamic_cast<Aluno*>(gerenciador->getUsuario(nusp));

                cout << "Tipo da bolsa" << endl;
                cout << "1) PEEG" << endl;
                cout << "2) PUB" << endl;
                cout << "3) PIBIC" << endl;
                cout << "Digite a opcao: ";
                cin >> opcao;
                if(opcao == 1) {
                    cout <<"Digite o mes e ano de inicio: ";
                    cin >> mes >> ano;
                    inicio = new Data(mes, ano);
                        
                    cout << "Digite o mes e ano de fim: ";
                    cin >> mes >> ano;
                    fim = new Data(mes, ano);
                    cout << "Digite o codigo da disciplina: ";
                    cin >> disciplina;
                    
                    BolsaPeeg* bolPeeg = new BolsaPeeg(inicio, fim, disciplina);
                    aluno->adicionar(bolPeeg);
                    cout << "Bolsa cadastrada com sucesso" << endl;
                }
                else if (opcao == 2 || opcao == 3){
                    cout <<"Digite o mes e ano de inicio: ";
                    cin >> mes >> ano;
                    inicio = new Data(mes, ano);

                    cout <<"Professores" << endl;
                    list<Usuario*>::iterator i = usuarios->begin();
                    while(i != usuarios->end()) {
                        Professor* professor = dynamic_cast<Professor*>(*i);
                        if(professor != nullptr) {
                            cout << professor->getNusp() << " - " << professor->getNome() << " - "<< professor->getUnidade() << endl;
                        }
                        i++;
                    }
                    
                    cout << "Digite o NUSP do professor: ";
                    cin >> nusp;
            
                    Professor* professorEscolhido = dynamic_cast<Professor*>(gerenciador->getUsuario(nusp));
                    if(professorEscolhido == nullptr) {
                        cout << "Professor inexistente" << endl;
                    }
                    else {
                        if(opcao == 2) {
                            BolsaPub* bolPub = new BolsaPub(inicio, professorEscolhido);
                            aluno->adicionar(bolPub);
                            cout << "Bolsa cadastrada com sucesso";
                        }
                        else {
                            BolsaPibic* bolPibic = new BolsaPibic(inicio, professorEscolhido);
                            aluno->adicionar(bolPibic);
                            cout << "Bolsa cadastrada com sucesso";
                        }
                    }

                }
                break;
            }

            case 4 : {
                int nusp = 0;

                cout << "Consulta de Usuario" << endl;
                cout << "Digite o NUSP: ";
                cin >> nusp;

                Usuario* usuario = gerenciador->getUsuario(nusp);

                if(usuario == nullptr)
                    cout << "Usuario nao encontrado" << endl;
                
                else{
                    Aluno* aluno = dynamic_cast<Aluno*>(usuario);
                    if(aluno != nullptr){
                        aluno->imprimir();
                    }

                    else{
                        Professor* professor = dynamic_cast<Professor*>(usuario);
                        professor->imprimir();    
                    }
                }
                break;
            }

            case 5 : {
                int nusp = 0;
                int mes = 0;
                int ano = 0;
                
                cout << "Digite o NUSP do aluno: ";
                cin >> nusp;
                Usuario* usuario = gerenciador->getUsuario(nusp);
                Aluno* aluno = dynamic_cast<Aluno*>(usuario);
                
                if(aluno == nullptr){
                    cout << "Aluno inexistente";
                    break;
                }
            
                cout << "Digite o mes e o ano para consulta: "; 
                cin >> mes >> ano;
                cout << "Valor recebido: R$";

                
                Data* data = new Data(mes, ano);
                cout << aluno->getValor(data);
                
                break;
            }
        
        }
    }
    string resposta;
    cout << "Deseja salvar: ";
    cin >> resposta;

    if(resposta == "s") {
        persistencia->salvar("professores.txt", "alunos.txt", gerenciador->getUsuarios());
    }

    cout << gerenciador->getUsuarios()->size() << " usuarios salvos";
    delete gerenciador;
    delete persistencia;
    return ;
}