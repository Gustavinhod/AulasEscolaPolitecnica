/*
 * Coloque a implementação da classe aqui. Use as diretivas adequadas e
 * inclua os arquivos e/ou bibliotecas necessários para a classe.
 */
#include "Reserva.h"
#include <iostream>
#include <cmath>

using namespace std;

int Reserva::calcularDuracao(){
    double duracao = log(2*this->quantidadeDeAlunos +1);
    return (int)duracao;
}

void Reserva::setNumeroDaSala(int numeroDaSala) {
    this->numeroDaSala = numeroDaSala;
}

void Reserva::setQuantidadeDeAlunos(int quantidadeDeAlunos) {
    this->quantidadeDeAlunos = quantidadeDeAlunos;
}

void Reserva::setHoraDeInicio(int horaDeInicio) {
    this->horaDeInicio = horaDeInicio;
}

int Reserva::getNumeroDaSala() {
    return this->numeroDaSala;
}

int Reserva::getQuantidadeDeAlunos() {
    return this->quantidadeDeAlunos;
}

int Reserva::getHoraDeInicio() {
    return this->horaDeInicio;
}

void Reserva::imprimir(){
    cout << "Sala: " << this->numeroDaSala << ", " 
              << this->quantidadeDeAlunos << " alunos, inicio as "  
              << this->horaDeInicio  << " horas e termina as " 
              << this->horaDeInicio + this->calcularDuracao() <<" horas." << endl;

}