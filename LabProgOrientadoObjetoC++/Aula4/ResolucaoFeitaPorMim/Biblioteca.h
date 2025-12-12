/*
 * Use as diretivas adequadas e
 * inclua os arquivos e/ou bibliotecas necessarios para a classe.
 */
#include "Reserva.h"

#define MAXIMO_DE_RESERVAS 10

class Biblioteca {
    private:
        int quantidade = 0;
        Reserva *reservas[MAXIMO_DE_RESERVAS];
    public:
        bool fazer(Reserva* reserva);
        Reserva* reservaATerminar();
        Reserva* getReserva(int posicao);
        void imprimir();
};
