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

void construirHeap(int arr[], int n) {
    // Começa do último nó não folha e aplica heapify para cada nó
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);
}

void heapSort(int arr[], int n) {
    construirHeap(arr, n);
    // Um a um, extrai elementos do heap
    for (int i = n - 1; i > 0; i--) {
        // Move a raiz para o final
        swap(&arr[0], &arr[i]);
        // Chama heapify para o heap reduzido
        heapify(arr, i, 0);
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    // Exemplo de vetor desordenado
    int arr[] = {12, 11, 13, 5, 55, 7, 42, 42};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Vetor original: ");
    printArray(arr, n);

    heapSort(arr, n);

    printf("Vetor ordenado: ");
    printArray(arr, n);

    return 0;
}
