#include"Professor.h"

Professor::Professor(int nusp, string nome, string unidade): Usuario(nusp, nome), unidade(unidade) {
}

Professor::~Professor() {
}

string Professor::getUnidade() {
    return this->unidade;
}

void Professor::imprimir() {
    cout << "Professor: "<< this->nome <<", Unidade: " << unidade << endl; 
}