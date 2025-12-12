#ifndef GERENCIADOR_H
#define GERENCIADOR_H
#include "Usuario.h"


#include <list>
using namespace std;

class GerenciadorDeUsuario{
    private:
        list<Usuario*>* usuarios;

    public:
        GerenciadorDeUsuario();
        GerenciadorDeUsuario(list<Usuario*>* usuarios);
        virtual ~GerenciadorDeUsuario();
        void adicionar(Usuario* u);
        list<Usuario*>* getUsuarios();
        Usuario* getUsuario(int nusp);
};

#endif