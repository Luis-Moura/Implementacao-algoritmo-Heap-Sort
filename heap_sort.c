#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void heapify(int arr[], int n, int i) {
    int maior = i; // Inicialmente, maior é a raiz
    int esquerda = 2 * i + 1; // Filho à esquerda
    int direita = 2 * i + 2; // Filho à direita

    // Se o filho à esquerda é maior que a raiz
    if (esquerda < n && arr[esquerda] > arr[maior])
        maior = esquerda;

    // Se o filho à direita é maior que o maior até agora
    if (direita < n && arr[direita] > arr[maior])
        maior = direita;

    // Se o maior não é a raiz, troca e continua heapificando
    if (maior != i) {
        swap(&arr[i], &arr[maior]);
        heapify(arr, n, maior);
    }
}
