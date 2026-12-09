#include<stdio.h>//GERMANC.DEV
int main (){
    int numero = 44;//GERMANC.DEV
    int *p = &numero;
    int **pp = &p;//GERMANC.DEV
    printf("numero: %d\n", numero);
    printf("*p: %d\n", *p);//GERMANC.DEV
    printf("**p: %d\n", **pp);
    **pp = 88;//GERMANC.DEV
    printf("numero es ahora: %d\n", numero);
    return 0;//GERMANC.DEV
}