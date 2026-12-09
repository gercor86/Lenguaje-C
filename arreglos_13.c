#include <stdio.h>//GERMANC.DEV
int main(){//GERMANC.DEV
    int numeros[5] = {20, 40, 60, 80, 100};//GERMANC.DEV
    // Acceder a los números//GERMANC.DEV
    printf("Primer número: %d\n", numeros[0]);//GERMANC.DEV
    printf("Ultimo número: %d\n", numeros[4]);//GERMANC.DEV
    //Modificar números//GERMANC.DEV
    numeros[2]= 88;//GERMANC.DEV
    //Recorrer el arreglo//GERMANC.DEV
    printf("Todos los números: ");//GERMANC.DEV
    for (int i = 0; i< 5; i++){//GERMANC.DEV
        printf("%d", numeros[i]);//GERMANC.DEV
    }//GERMANC.DEV
    printf("\n");//GERMANC.DEV
    // Ingresar los datos//GERMANC.DEV
    float notas[4];//GERMANC.DEV
    for (int i = 0; i < 4; i++){//GERMANC.DEV
        printf("Ingresa la nota %d: ", i+1);//GERMANC.DEV
        scanf("%f", &notas[i]);//GERMANC.DEV
    }//GERMANC.DEV
    // Se calcula la operación//GERMANC.DEV
    float suma = 0;//GERMANC.DEV
    for (int i = 0; i < 4; i++){//GERMANC.DEV
        suma += notas[i];//GERMANC.DEV
    }//GERMANC.DEV
    printf("Promedio: %2.f\n", suma / 4);//GERMANC.DEV
    return 0;//GERMANC.DEV
}//GERMANC.DEV