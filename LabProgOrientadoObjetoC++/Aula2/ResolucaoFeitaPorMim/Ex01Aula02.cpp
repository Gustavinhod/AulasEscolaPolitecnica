#include <iostream>
using namespace std;

void bubbleSort2Vetores(int vetorPrincipal[], int vetorSecundario[], int tamanho) {
    if (tamanho == 1) {
        return;
    }
    else {
        for(int i = 1; i < tamanho; i++) {
            if(vetorPrincipal[i - 1] > vetorPrincipal[i]) {
                int aux = vetorPrincipal[i - 1];
                vetorPrincipal[i - 1] = vetorPrincipal[i];
                vetorPrincipal[i] = aux;
                int aux2 = vetorSecundario[i - 1];
                vetorSecundario[i - 1] = vetorSecundario[i];
                vetorSecundario[i] = aux2;
            }
        }
        bubbleSort2Vetores(vetorPrincipal, vetorSecundario, tamanho - 1);
    }
}
int* encontraMelhorDisponivel(int capacidadeDasSalas[], int numeroDasSalas[],
                             int quantidadeDeSalas, int quantidadeDeAlunos) {
    bubbleSort2Vetores(capacidadeDasSalas, numeroDasSalas, quantidadeDeSalas);
    for(int i = 0; i < quantidadeDeSalas; i++) {
        if(quantidadeDeAlunos <= capacidadeDasSalas[i])
            return &numeroDasSalas[i];
    }
    return NULL;
}

int main() {
    int capacidadeDasSalas[] = {1, 1, 15, 10, 8};
    int numeroDasSalas []= {293, 1, 420, 25, 69};
    int quantidade = 5;
    int quantidadeDeAlunos = 9;
    
    cout << *encontraMelhorDisponivel(capacidadeDasSalas, numeroDasSalas,
                                        quantidade, quantidadeDeAlunos);
    return 0;
}
