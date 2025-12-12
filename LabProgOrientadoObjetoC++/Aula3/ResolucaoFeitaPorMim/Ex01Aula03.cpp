#include <iostream>
#include <cmath>

using namespace std;

//Definição da classe reserva

class Reserva{
public:
    int numeroSala = 0;
    int quantidadeDeAlunos = 0;
    int horaDeInicio = 0;

    int calcularDuracao();
    void imprimir();
};

//Implementação dos Métodos de Reserva
int Reserva::calcularDuracao() {
    double duracao;
    duracao = ceil(2*sqrt(this->quantidadeDeAlunos) - 1);
    return (int)duracao;
}

void Reserva::imprimir() {
    cout << "Reserva: Sala: " << this->numeroSala <<", "<< this->quantidadeDeAlunos << " alunos, inicio as "
    << this->horaDeInicio << " horas e termina as "<< this->calcularDuracao() + this->horaDeInicio <<" horas."<<endl;
}

//Definição da classe biblioteca
class Biblioteca{
public:
    Reserva *reserva1 = nullptr;
    Reserva *reserva2 = nullptr;

    bool adicionaReserva(Reserva * r);
    Reserva* reservaATerminar();
    void imprimir();
};

//Implementação dos Métodos de Biblioteca
bool Biblioteca::adicionaReserva(Reserva *r) {
    if(r == reserva1) {
        return false;
    }
    else if (this->reserva1 == nullptr && this->reserva2 == nullptr) {
        reserva1 = r;
        return true;
    }
    else if(this->reserva2 == nullptr) {
        reserva2 = r;
        return true;
    }
    else {
        return false;
    }
}

Reserva* Biblioteca::reservaATerminar() {
    if(reserva1 == nullptr && reserva2 == nullptr) return nullptr;
    int horaDeFim2 = this->reserva2->horaDeInicio + this->reserva2->calcularDuracao();
    int horaDeFim1 = this->reserva1->horaDeInicio + this->reserva1->calcularDuracao();
    if(horaDeFim2 < horaDeFim1) {
        return this->reserva2;
    }
    else return this->reserva1;
}

void Biblioteca::imprimir() {
    cout <<"Biblioteca: "<< endl;
    if(this->reserva1 != nullptr)
        this->reserva1->imprimir();
    if(this->reserva2 != nullptr)
        this->reserva2->imprimir();
    cout << "Sala da reserva a terminar: " << this->reservaATerminar()->numeroSala;

}

//Função de teste1
void teste1() {
    Reserva *sala2 = new Reserva;
    sala2->numeroSala = 2;
    sala2->quantidadeDeAlunos = 3;
    sala2->horaDeInicio = 14;
    sala2->imprimir();

    Reserva *sala4 = new Reserva;
    sala4->numeroSala = 4;
    sala4->quantidadeDeAlunos = 7;
    sala4->horaDeInicio = 2;
    sala4->imprimir();
    return;
}

//Função de teste 2
void teste2() {
    Reserva *sala2 = new Reserva;
    sala2->numeroSala = 2;
    sala2->quantidadeDeAlunos = 3;
    sala2->horaDeInicio = 14;
    sala2->imprimir();

    Reserva *sala4 = new Reserva;
    sala4->numeroSala = 4;
    sala4->quantidadeDeAlunos = 7;
    sala4->horaDeInicio = 2;
    sala4->imprimir();
    
    Biblioteca *biblioteca1 = new Biblioteca;
    biblioteca1->adicionaReserva(sala2);
    biblioteca1->adicionaReserva(sala4);
    biblioteca1->imprimir();
}

/*int main() {
    teste1();
    teste2();
}*/