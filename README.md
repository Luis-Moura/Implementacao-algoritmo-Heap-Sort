# Heap Sort em C

Este repositório implementa o algoritmo Heap Sort utilizando a estrutura de max-heap, conforme os conceitos apresentados nos slides do professor Manoel Messias Pereira Medeiros.

## O que é Heap?

Heap é uma estrutura de dados baseada em árvore binária completa, onde cada nó obedece à propriedade de heap:

- **Max-heap:** O valor de cada nó é maior ou igual ao valor de seus filhos.
- **Min-heap:** O valor de cada nó é menor ou igual ao valor de seus filhos.

## Como funciona o Heap Sort?

Heap Sort é um algoritmo de ordenação que utiliza a estrutura de max-heap para ordenar um vetor em ordem crescente. O processo consiste em duas fases:

1. **Construção do heap:** Transforma o vetor em um max-heap.
2. **Ordenação:** Remove o maior elemento (raiz do heap) e coloca no final do vetor, reconstruindo o heap para os elementos restantes.

### Complexidade

- Construção do heap: O(n)
- Ordenação: O(n log n)

## Como compilar e executar

```bash
# Compilando o programa
gcc heap_sort.c -o heap_sort

# Executando
./heap_sort
```

## Exemplo de entrada e saída

**Entrada:**

```
Vetor original: 12 11 13 5 6 7
```

**Saída:**

```
Vetor ordenado: 5 6 7 11 12 13
```

## Referência

Slides do professor Manoel Messias Pereira Medeiros sobre Heap e Heap Sort.
