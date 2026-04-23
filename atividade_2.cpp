#include <stdio.h>

int main() {
    int vetor[10] = {1, 3, 2, 5, 4, 7, 6, 9, 8, 10};
    int i, j, temp, menor, ordenado;

    printf("Vetor original: ");
    for(i = 0; i < 10; i++) {
        printf("%d ", vetor[i]);
    }

    // Selection Sort com parada antecipada
    for(i = 0; i < 9; i++) {
        menor = i;

        for(j = i + 1; j < 10; j++) {
            if(vetor[j] < vetor[menor]) {
                menor = j;
            }
        }

        // troca
        temp = vetor[i];
        vetor[i] = vetor[menor];
        vetor[menor] = temp;

        printf("\nPassada %d: ", i + 1);
        for(j = 0; j < 10; j++) {
            printf("%d ", vetor[j]);
        }

        // verifica se já está ordenado
        ordenado = 1;
        for(j = 0; j < 9; j++) {
            if(vetor[j] > vetor[j + 1]) {
                ordenado = 0;
                break;
            }
        }

        if(ordenado) {
            printf("\nVetor ordenado. Parando...");
            break;
        }
    }

    printf("\nVetor ordenado por selection sort: ");
    for(i = 0; i < 10; i++) {
        printf("%d ", vetor[i]);
    }

    return 0;
}