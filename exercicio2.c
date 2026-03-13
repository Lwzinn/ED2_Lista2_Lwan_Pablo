#include <stdio.h>
int main(){
    int matriz[4][4];
    int i, j, soma = 0;
    for(i = 0; i < 4; i++){
        for(j = 0; j < 4; j++){
            printf("Digite um numero: ");
            scanf("%d", &matriz[i][j]);
            
            if(matriz[i][j] % 2 != 0){
                soma += matriz[i][j];
            }
        }
    }
    
    printf("\nmatriz: \n");
    for(i = 0; i < 4; i++){
        for(j = 0; j < 4; j++){
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }

    printf("\nSoma dos numeros impares e: %d\n", soma);


    return 0;
}