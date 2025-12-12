#include <iostream>
#include "SalaDeEstudo.h"
using namespace std;

void teste1(){
    SalaDeEstudo* sala1 = new SalaDeEstudo(1 , 30);
    sala1->imprimir();
    sala1->~SalaDeEstudo();
}