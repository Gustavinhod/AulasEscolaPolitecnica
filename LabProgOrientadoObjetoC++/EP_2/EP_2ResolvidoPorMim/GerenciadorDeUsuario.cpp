#include "GerenciadorDeUsuario.h"

GerenciadorDeUsuario::GerenciadorDeUsuario(){
    usuarios = new list<Usuario*>();
}

GerenciadorDeUsuario::GerenciadorDeUsuario(list<Usuario*>* usuarios) : usuarios(usuarios) {
}

GerenciadorDeUsuario::~GerenciadorDeUsuario(){
    while(!usuarios->empty()){
        Usuario* ultimo = usuarios->back();
        usuarios->pop_back();
        delete ultimo;
    }

    delete this->usuarios;
}

void GerenciadorDeUsuario::adicionar(Usuario* u) {
    list<Usuario*>::iterator i = usuarios->begin();
    while(i != usuarios->end()) {
        if((*i)->getNusp() == u->getNusp()) {
            throw new logic_error("Mensagem de erro");
        } 
        i++;
    }
    usuarios->push_back(u);
}

list<Usuario*>*GerenciadorDeUsuario::getUsuarios(){
    return this->usuarios;
}

Usuario* GerenciadorDeUsuario::getUsuario(int nusp){
    list<Usuario*>::iterator i = usuarios->begin();
    while(i != usuarios->end()){
        if((*i)->getNusp() == nusp)
            return (*i);
        i++;
    }

    return nullptr;
}