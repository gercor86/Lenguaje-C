#include <stdio.h>//GERMANC.DEV
#include <stdlib.h>//GERMANC.DEV
void mostrar();//GERMANC.DEV
int sumar(int a, int b);//GERMANC.DEV
int restar(int a, int b);//GERMANC.DEV
float dividir(int a, int b);//GERMANC.DEV
int multiplicacion(int a, int b);//GERMANC.DEV
int main() {//GERMANC.DEV
    int opcion, num1, num2;//GERMANC.DEV
    float resultado;//GERMANC.DEV  
    do {//GERMANC.DEV
        mostrar();//GERMANC.DEV
        scanf("%d", &opcion);//GERMANC.DEV
        if(opcion >= 1 && opcion <= 4) {//GERMANC.DEV
            printf("Agregar dos números: ");//GERMANC.DEV
            scanf("%d %d", &num1, &num2);//GERMANC.DEV
        }//GERMANC.DEV
        switch(opcion) {//GERMANC.DEV
            case 1://GERMANC.DEV
                resultado = sumar(num1, num2);//GERMANC.DEV
                printf("Resultado: %.0f\n", resultado);//GERMANC.DEV
                break;//GERMANC.DEV
            case 2://GERMANC.DEV
                resultado = restar(num1, num2);//GERMANC.DEV
                printf("Resultado: %.0f\n", resultado);//GERMANC.DEV
                break;//GERMANC.DEV
            case 3://GERMANC.DEV
                resultado = multiplicacion(num1, num2);//GERMANC.DEV
                printf("Resultado: %.0f\n", resultado);//GERMANC.DEV
                break;//GERMANC.DEV
            case 4://GERMANC.DEV
                if(num2 == 0) {//GERMANC.DEV
                    printf("Error: División por cero\n");//GERMANC.DEV
                } else {//GERMANC.DEV
                    resultado = dividir(num1, num2);//GERMANC.DEV
                    printf("Resultado: %.2f\n", resultado);//GERMANC.DEV
                }//GERMANC.DEV
                break;//GERMANC.DEV
            case 5://GERMANC.DEV
                printf("Adios\n");//GERMANC.DEV
                break;//GERMANC.DEV
            default://GERMANC.DEV
                printf("Opción inválida\n");//GERMANC.DEV
        }//GERMANC.DEV
        printf("\n");//GERMANC.DEV
    } while(opcion != 5);//GERMANC.DEV
    return 0;//GERMANC.DEV
}//GERMANC.DEV
void mostrar() {//GERMANC.DEV
    printf("=== CALCULADORA ===\n");//GERMANC.DEV
    printf("1. Sumar\n");//GERMANC.DEV
    printf("2. Restar\n");//GERMANC.DEV
    printf("3. Multiplicar\n");//GERMANC.DEV
    printf("4. Dividir\n");//GERMANC.DEV
    printf("5. Salir\n");//GERMANC.DEV
    printf("Elija una opción: ");//GERMANC.DEV
}//GERMANC.DEV
int sumar(int a, int b) { return a + b; }//GERMANC.DEV
int restar(int a, int b) { return a - b; }//GERMANC.DEV
int multiplicacion(int a, int b) { return a * b; }//GERMANC.DEV
float dividir(int a, int b) { return (float)a / b; }//GERMANC.DEV