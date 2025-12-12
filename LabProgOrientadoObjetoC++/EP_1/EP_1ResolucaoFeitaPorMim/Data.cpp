#include "Data.h"
#include <stdexcept>

Data::Data(int mes, int ano) : mes (mes), ano (ano){

}

Data::~Data(){

}

int Data::getMes(){
    return this->mes;
}

int Data::getAno(){
    return this->ano;
}