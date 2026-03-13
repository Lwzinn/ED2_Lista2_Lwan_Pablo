#include <stdio.h>
int main(){
    int matriz[3][3];
    int i, j;

    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            printf("Digite um numero: ");
            scanf("%d", &matriz[i][j]);
        }
    }

    printf("\nMatriz:\n");
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }

    printf("\nNao pertencem a diagonal principal:\n");
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            if(i != j){
                printf("%d ", matriz[i][j]);
            }
        }
    }

    printf("\nNao pertencem a diagonal secundaria:\n");
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            if(i + j != 2){
                printf("%d ", matriz[i][j]);
            }
        }
    }

    return 0;
}