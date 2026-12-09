#include<stdio.h>
#include<stdlib.h>
int main(){//GERMANC.DEV
    int filas = 3, columnas = 4;
    int **matriz = (int**)malloc(filas * sizeof(int*));
    for (int i =0; i < filas; i++){//reserva arr y punt
        matriz[i] = (int*)malloc(columnas * sizeof(int));
    }//GERMANC.DEV
    for (int i = 0; i < filas; i++){// llenar
        for(int j = 0; j < columnas; j++){
            matriz[i][j] = i * columnas + j;
        }
    }//GERMANC.DEV
    for(int i= 0; i < filas; i++){// imprime
        for(int j =0; j < columnas; j++){
            printf("%3d ", matriz[i][j]);
        }//GERMANC.DEV
        printf("\n");
    }// se libera memoria
    for(int i = 0; i < filas; i++){
        free(matriz[i]);
    }//GERMANC.DEV
    free(matriz);
    return 0;
}//GERMANC.DEV