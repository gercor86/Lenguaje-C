#include <stdio.h>
int main(){
    int numero;
    printf("Ingrese un número: ");
    scanf("%d", &numero); // & Indica la dirección de memoria de la variable.
    printf("El número que ingreso es: %d\n", &numero);
    return 0;
}