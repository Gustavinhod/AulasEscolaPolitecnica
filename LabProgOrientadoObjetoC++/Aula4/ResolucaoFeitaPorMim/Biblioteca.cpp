#include <iostream>
#include"Biblioteca.h"
using namespace std;


 bool Biblioteca::fazer(Reserva* reserva){
    if(this->quantidade == MAXIMO_DE_RESERVAS || this->reservas[this->quantidade] == reserva) {
        return false;
    }
        this->reservas[this->quantidade] = reserva;
        this->quantidade++;
        return true;
}

Reserva* Biblioteca::reservaATerminar(){
    int menorHorarioDeFim = this->reservas[0]->getHoraDeInicio() + this->reservas[0]->calcularDuracao();
    int menorReservaIndex = 0;
    for(int i = 1; i < this->quantidade; i++) {
        int horarioDeFimi = this->reservas[i]->getHoraDeInicio() + this->reservas[i]->calcularDuracao();
        if(horarioDeFimi < menorHorarioDeFim) {
            menorHorarioDeFim = horarioDeFimi;
            menorReservaIndex = i;
        }
    }
    return this->reservas[menorReservaIndex];
}

void Biblioteca::imprimir(){
    /*Não modifique este método*/
    // o vetor precisa chamar reservas e a quantidade de elementos deve-se chamar quantidade
    cout << "Biblioteca com " << quantidade << " reservas " << endl;
    for (int i = 0; i < quantidade; i++)
        reservas[i]->imprimir();
    if (quantidade > 0)
        cout << "Sala da reserva a terminar: " << this->reservaATerminar()->getNumeroDaSala() << endl;

}

Reserva* Biblioteca::getReserva(int posicao) {
    /*Não modifique este método*/
    // o vetor precisa chamar reservas
    return reservas[posicao];
}