#include <stdio.h>//GERMANC.DEV
int main(){//GERMANC.DEV
    int numero;//GERMANC.DEV
    printf("Ingresa el número (para salir precionar 0): \n");//GERMANC.DEV
    scanf("%d", &numero);//GERMANC.DEV
    while(numero != 0){//GERMANC.DEV
        printf("Ingresaste: %d\n", numero);//GERMANC.DEV
        printf("Ingresa otro número(0 para salir del programa): ");//GERMANC.DEV
        scanf("%d", &numero);//GERMANC.DEV
    }//GERMANC.DEV
    printf("El programa se cerro, adios.");//GERMANC.DEV
    return 0;//GERMANC.DEV
}//GERMANC.DEV