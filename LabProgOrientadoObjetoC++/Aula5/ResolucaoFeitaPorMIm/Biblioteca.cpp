#include "Biblioteca.h"
#include "Reserva.h"
#include <iostream>
using namespace std;

Biblioteca::Biblioteca(int maximo){
    this->maximo = maximo;
    this->quantidadeDeReservas = 0;
    this->quantidadeDeSalas =0;
    this->reservas = new Reserva*[maximo];
    this->salas = new SalaDeEstudo*[maximo];


}

Biblioteca::~Biblioteca(){
    for(int i = 0; i < quantidadeDeReservas; i++) {
        reservas[i]->~Reserva();
    }
    for(int i = 0; i <quantidadeDeSalas; i++) {
        salas[i]->~SalaDeEstudo();
    }
}

SalaDeEstudo** Biblioteca::getSalasDeEstudo(){
    return salas;
}

Reserva** Biblioteca::getReservas(){
    return reservas;
}

int Biblioteca::getQuantidadeDeSalas(){
    return quantidadeDeSalas;
}

int Biblioteca::getMaximo(){
    return maximo;
}

int Biblioteca::getQuantidadeDeReservas(){
    return quantidadeDeReservas;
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

void Biblioteca::imprimirReservas(){
    for(int i = 0; i < quantidadeDeReservas; i++){
        reservas[i]->imprimir();
    }
}

int Biblioteca::terminarReservas(int horaAtual){
    int reservasTerminadas = 0;
    for(int k = 0; k <quantidadeDeReservas; k++) {
        for(int i = 0; i < quantidadeDeReservas; i++) {
            if(reservas[i]->getHoraInicio() + reservas[i]->calculaDuracao() >= horaAtual) {
                reservas[i]->~Reserva();
                for(int j = i; j < quantidadeDeReservas -1; j++) {
                    Reserva *aux;
                    aux = reservas[j];
                    reservas[j] = reservas[j+1];
                    reservas[j+1] = aux;
                }
                quantidadeDeReservas--;
                reservasTerminadas++;
            }
        }
    }
    return reservasTerminadas;
}
