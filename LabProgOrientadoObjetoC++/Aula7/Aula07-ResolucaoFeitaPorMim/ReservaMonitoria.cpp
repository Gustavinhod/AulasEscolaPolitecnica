#include "ReservaMonitoria.h"
#include <iostream>
using namespace std;

ReservaMonitoria::ReservaMonitoria(int horaInicio, SalaDeEstudo* sala, Monitor* monitor): Reserva(4, horaInicio, sala), monitor(monitor){
    /*implemente*/
}

ReservaMonitoria::~ReservaMonitoria() {

}

Monitor* ReservaMonitoria::getMonitor() {
    /* implemente */
    return this->monitor;
}

void ReservaMonitoria::imprimir() {
    /*implemente*/
    Reserva::imprimir();
    cout << "Monitor " << this->monitor->getNome() << " da disciplina " << this->monitor->getDisciplina() << endl;
}

int ReservaMonitoria::getDuracao() {
    if(this->horaInicio < 8) {
        return 0;
    }
    else if(this->horaInicio + this->monitor->getHoraAtendimento() > 18) {
        int horaAMais = this->horaInicio + this->monitor->getHoraAtendimento() - 18;
        return this->monitor->getHoraAtendimento() - horaAMais;
    }
    else {
        return this->monitor->getHoraAtendimento();
    }
}