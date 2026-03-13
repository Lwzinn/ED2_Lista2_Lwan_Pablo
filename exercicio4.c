#include <stdio.h>
int main(){
    int matriz[3][3];
    int i, j, maior, menor;

    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            printf("Digite um numero: ");
            scanf("%d", &matriz[i][j];)
        }
    }
    
    menor = matriz[0][0];
    maior = matriz[0][0];

    printf("\nMatriz: \n");
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            printf("%d ", matriz[i][j]);
            
            if(matriz[i][j] < menor){
                menor = matriz[i][j];
            }

            if(matriz[i][j > maior]){
                maior = matriz[i][j];
            }
        }
        printf("\n");
    }

    printf("\nMenor elemento: %d\n", menor);
    printf("\nMaior elemento: %d\n", maior);

    return 0;
}