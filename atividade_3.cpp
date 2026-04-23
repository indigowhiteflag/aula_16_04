#include<stdio.h>

int main(){
    int vetor[10] = {1, 15, 25, 33, 4, 59, 6, 9, 8, 10};
    int i, j, chave, ordenado;

    printf("Vetor original: ");
    for(i = 0; i < 10; i++){
        printf("%d ", vetor[i]);
    }

    // Insertion Sort
    for(i = 1; i < 10; i++){
        chave = vetor[i];
        j = i - 1;

        while(j >= 0 && vetor[j] > chave){
            vetor[j + 1] = vetor[j];
            j--;
        }

        vetor[j + 1] = chave;

        printf("\nPassada %d: ", i);
        for(j = 0; j < 10; j++){
            printf("%d ", vetor[j]);
        }

        ordenado = 1;
        for(j = 0; j < 9; j++){
            if(vetor[j] > vetor[j + 1]){
                ordenado = 0;
                break;
            }
        }

        if(ordenado){
            break;
        }
    }

    printf("\nVetor ordenado por insertion sort: ");
    for(i = 0; i < 10; i++){
        printf("%d ", vetor[i]);
    }

    return 0;
}