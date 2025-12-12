#include "Biblioteca.h"
#include <iostream>
using namespace std;

Biblioteca::Biblioteca(int maximo) : maximo (maximo){
    salas = new SalaDeEstudo*[maximo];
    reservas = new Reserva*[maximo];

    quantidadeDeSalas = 0;
    quantidadeDeReservas = 0;
}

Biblioteca::~Biblioteca(){
    for(int i = 0; i < quantidadeDeSalas; i++){
        delete salas[i];
    }

    for(int i = 0; i < quantidadeDeReservas; i++){
        delete reservas[i];
    }

    delete[] salas;
    delete[] reservas;
}

SalaDeEstudo** Biblioteca::getSalaDeEstudos(){
    return salas;
}

Reserva** Biblioteca::getReservas(){
    return reservas;
}


bool Biblioteca::adicionarReserva(Reserva* r){
    if(quantidadeDeReservas < maximo){
        reservas[quantidadeDeReservas++] = r;
        return true;
    }

    return false;
}

bool Biblioteca::adicionarSala(SalaDeEstudo* s){
    if(quantidadeDeSalas < maximo){
        salas[quantidadeDeSalas++] = s;
        return true;
    }

    return false;
}

SalaDeEstudo* Biblioteca::melhorSala(int quantidadeDeAlunos) {
    //Inicializa melhor sala como null ptr
    SalaDeEstudo* melhorSala = nullptr;
    //Inicializa melhor sala com alguma sala qualquer que tem capacidade suficiente
    for(int i = 0; i <this->quantidadeDeSalas; i++) {
        if(salas[i]->getCapacidade(); >= quantidadeDeAlunos) {
            melhorSala = salas[i];
        }
    }
    //se não existe nenhuma sala com a capacidade mínima retorna nulo
    if(melhorSala == nullptr) {
        return nullptr
    }
    //para cada sala vê se esta na reserva, se não estiver, for maior que a quantia minima e tiver menor capacidade que a melhor sala ela vira a melhor
    bool esta_reservada = false;
    for(int i = 0; i < this->quantidadeDeSalas; i++) {
        for(int j = 0; j < this->quantidadeDeReservas) {
            if(salas[i] = resevas[j]){
                esta_reservada = true;
            }
        }
        if(esta_reservada == true && salas[i]->getCapacidade() >= quantidadeDeAlunos && salas[i]->getCapacidade() < melhorSala->getCapacidade()) {
            melhorSala = salas[i];
        }
        esta_reservada = false;
    }
    return melhorSala;
}


