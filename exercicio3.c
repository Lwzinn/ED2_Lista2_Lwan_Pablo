#include <stdio.h>

int main(){
    float matriz[3][4];
    float soma;
    int i, j;

    for(i = 0; i < 3; i++){
        for(j = 0; j < 4; j++){
            printf("Digite um numero: ");
            scanf("%f", &matriz[i][j]);
        }
    }

    printf("\nMatriz:\n");
    for(i = 0; i < 3; i++){
        for(j = 0; j < 4; j++){
            printf("%.2f ", matriz[i][j]);
        }
        printf("\n");
    }
 
    for(i = 0; i < 3; i++){
        soma = 0;
        for(j = 0; j < 4; j++){
            soma += matriz[i][j];
        }
        printf("Soma da linha %d: %.2f\n", i + 1, soma);
    }

    return 0;
}