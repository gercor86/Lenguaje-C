#include <stdio.h>//GERMANC.DEV
int sumar(int a, int b);//GERMANC.DEV
void saludar(char nombre[]);//GERMANC.DEV
int factoria( int n);//GERMANC.DEV
int main() {//GERMANC.DEV
    int resultado = sumar( 5, 3);//GERMANC.DEV
    printf("5 + 3 = %d\n", resultado);//GERMANC.DEV
    saludar("German");//GERMANC.DEV
    int num = 5;//GERMANC.DEV
    printf("Factorial de %d es %d\n", num, factorial(num));//GERMANC.DEV
    return 0;//GERMANC.DEV
}//GERMANC.DEV
// Definicion de funciones
int sumar(int a, int b){//GERMANC.DEV
    return a + b;//GERMANC.DEV
}//GERMANC.DEV
void saludar(char nombre[]){//GERMANC.DEV
    printf("¡Hola %s!\n", nombre);//GERMANC.DEV
} //GERMANC.DEV
int factorial(int n){ //GERMANC.DEV
    int resultado = 1;//GERMANC.DEV
    for (int i = 1; i <= n; i++){//GERMANC.DEV
        resultado *= i;//GERMANC.DEV
    }//GERMANC.DEV
    return resultado;//GERMANC.DEV
}//GERMANC.DEV