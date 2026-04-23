#include<stdio.h>

int main(){
    int vetor[10] = {1, 3, 2, 5, 4, 7, 6, 9, 8, 10};
    int i, j, temp;
    printf("Vetor original: ");
    for(i = 0; i < 10; i++){
        printf("%d ", vetor[i]);
    }   
    for(i = 0; i < 10; i++){
        for(j = 0; j < 9; j++){
            if(vetor[j] > vetor[j+1]){
                temp = vetor[j];
                vetor[j] = vetor[j+1];
                vetor[j+1] = temp;
            }
        }
    }
    printf("\nVetor ordenado por bubble sort: ");
    for(i = 0; i < 10; i++){
        printf("%d ", vetor[i]);
    }   

    for(i = 0; i < 10; i++){
        for(j = 0; j < 9; j++){
            if(vetor[j] < vetor[j+1]){
               
            }
        }
    }
    return 0;

}