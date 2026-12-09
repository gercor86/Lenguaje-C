#include <stdio.h>//GERMANC.DEV
int main(){//GERMANC.DEV
    int numero = 4;//GERMANC.DEV
    int *puntero;//GERMANC.DEV
    puntero = &numero;//GERMANC.DEV
    printf("Valor del número: %d\n", numero);//GERMANC.DEV
    printf("Dirección del número: %p\n", &numero);//GERMANC.DEV
    printf("Valor del puntero: %p\n", puntero);//GERMANC.DEV
    printf("Valor seleccionado: %d\n", *puntero);//GERMANC.DEV
    *puntero = 100;//GERMANC.DEV
    printf("Nuevo número: %d\n", numero);//GERMANC.DEV
    int arr[] = {10, 20, 30};//GERMANC.DEV
    int *p = arr;//GERMANC.DEV
    printf("arr[0]: %d\n", *p);//GERMANC.DEV
    printf("arr[1]: %d\n", *(p+1));//GERMANC.DEV
    printf("arr[2]: %d\n", *(p+2));//GERMANC.DEV
    return 0;//GERMANC.DEV
}//GERMANC.DEV