#include "Professor.h"

Professor::Professor(int nusp, string nome, string unidade) : nusp (nusp), nome (nome), unidade (unidade){

}

Professor::~Professor(){

}

string Professor::getNome(){
    return this->nome;
}

int Professor::getNusp(){
    return this->nusp;
}

string Professor::getUnidade(){
    return this->unidade;
}