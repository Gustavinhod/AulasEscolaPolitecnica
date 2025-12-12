#include <iostream>
using namespace std;

void bubbleSort(int vetor[], int tamanho) {
    if (tamanho == 1) {
        return;
    }
    else {
        for(int i = 1; i < tamanho; i++) {
            if(vetor[i - 1] > vetor[i]) {
                int aux = vetor[i - 1];
                vetor[i - 1] = vetor[i];
                vetor[i] = aux;
            }
        }
        bubbleSort(vetor, tamanho - 1);
    }
}

double calcularEstatisticas(int capacidadeDasSalas[], int quantidade,
                             int* minimo, int& maximo) {
    double media = 0;
    bubbleSort(capacidadeDasSalas, quantidade);
    *minimo = capacidadeDasSalas[0];
    maximo = capacidadeDasSalas[quantidade - 1];
    for(int i = 0; i < quantidade; i++) {
        media += capacidadeDasSalas[i];
    }
    return media/quantidade;
} 

int main() {
    int capacidade[] = {1, 1, 15, 10, 8};
    int minimo; // não inicializado
    int maximo; // não inicializado
    calcularEstatisticas(capacidade, 5, &minimo,  maximo);
    cout << "max:" << maximo << "min:" << minimo << "media:" << calcularEstatisticas(capacidade, 5, &minimo,  maximo);
}