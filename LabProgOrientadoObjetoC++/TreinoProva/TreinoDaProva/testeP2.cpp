#include <iostream>
using namespace std;

// Faca os includes necessarios
#include "Vacina.h"
#include "Coronavac.h"
#include "Jansen.h"
#include "Passaporte.h"
#include "Cadastro.h"

void testeP2() {

    // Crie, nesta ordem as seguintes vacinas:
    // 4 vacinas da Coronavac no dia 20, e mais uma no dia 200
    Coronavac* c1 = new Coronavac(20);
    Coronavac* c2 = new Coronavac(20);
    Coronavac* c3 = new Coronavac(20);
    Coronavac* c4 = new Coronavac(20);
    Coronavac* c5 = new Coronavac(200);
    // 2 vacinas da Jansen no dia 30, e mais uma no dia 300
    Jansen* j1 = new Jansen(30);
    Jansen* j2 = new Jansen(30);
    Jansen* j3 = new Jansen(300);

    cout << "Criando vacinas" << endl;

    // Crie 3 passaportes: Judite, Julio e Ariel
    Passaporte* p1 = new Passaporte("Judite");
    Passaporte* p2 = new Passaporte("Julio");
    Passaporte* p3 = new Passaporte("Ariel");

    cout << "Criando passaportes" << endl;


    // Crie um cadastro de nome "Posto USP" e adicione a ele os 3 passaportes
    Cadastro* cad = new Cadastro("Posto USP");
    cad->adicionarPassaporte(p1);
    cad->adicionarPassaporte(p2);
    cad->adicionarPassaporte(p3);
    // Dica: Cadastro *c  .... COMPLETE
    cout << "Criando cadastro e adicionando passaportes" << endl;

    // Aplique as vacinas corretamente no modo abaixo:
    
    
    // Judite: Coronavac, fabricada no dia 20, 1a. dose no dia 10.
    p1->aplicaVacina(c1, 10);
    // Julio:  Coronavac, fabricadas no dia 20, 1a. dose no dia  30 e 2a. dose no dia 60.
    p2->aplicaVacina(c2, 30);
    p2->aplicaVacina(c3, 60);
    // Ariel:  Jansen, fabricada no dia 30, 1a. dose no dia 40.
    p3->aplicaVacina(j1, 40);

    cout << "Aplicando vacinas" << endl;

    // Imprima o cadastro
    cad->imprimir();

    // Tente aplicar a segunda dose de Coronavac (produzina no dia 20) em Judite no dia 350
    try{
      p1->aplicaVacina(c4, 350);
    }
    catch (exception* erro) {
      cout << erro->what()<< endl;
    }
    // Imprima em uma linha separada a mensagem referente ao tratamento da excecao

    // Tente entao aplicar em Judite no dia 350 a dose de Coronavac produzida no dia 200
    try{
      p1->aplicaVacina(c5, 350);
    }
    catch (exception* erro) {
      cout << erro->what()<< endl;
    }

    // Tente agora aplicar em Ariel no dia 400 uma segunda dose de Jansen produzida no dia 300
    try {
      p3->aplicaVacina(j3, 400);
    }
    catch (exception* erro) {
      cout << erro->what()<< endl;
    }
    // Imprima em uma linha separada a mensagem referente ao tratamento da excecao

    // Imprima o cadastro
    cad->imprimir();

    delete cad;
    // Destrua o cadastro
  }
