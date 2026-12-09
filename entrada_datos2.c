#include <stdio.h>
int main(){
    int numero;
    float precio;
    char letra;
    printf("Ingresa un número entero: ");
    scanf("%d", &numero);
    printf("Ingresa el precio: ");
    scanf("%f", &precio);
    printf("Ingresa una letra: ");
    scanf(" %c", &letra);
    printf("=== Datos del sistema ===\n");
    printf("Número: %d\n", numero);
    printf("Precio: %.2f\n", precio);
    printf("Letra: %c\n", letra);
    return 0;
}