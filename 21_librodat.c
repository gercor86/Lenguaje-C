#include <stdio.h>//GERMANC.DEV
#include <stdlib.h>//GERMANC.DEV
#include <string.h>//GERMANC.DEV
struct Libro{//GERMANC.DEV
    char titulo[50];//GERMANC.DEV
    char editorial[20];//GERMANC.DEV
    int año;//GERMANC.DEV
};//GERMANC.DEV
int main(){//GERMANC.DEV
    struct Libro libro1;//GERMANC.DEV
    printf("Ingrese el titulo del libro: ");//GERMANC.DEV
    fgets(libro1.titulo, sizeof(libro1.titulo),stdin);//GERMANC.DEV
    libro1.titulo[strcspn(libro1.titulo, "\n")] = '\0';//GERMANC.DEV
    printf("Ingrese la editorial: ");//GERMANC.DEV//GERMANC.DEV
    fgets(libro1.editorial, sizeof(libro1.editorial), stdin);//GERMANC.DEV
    libro1.editorial[strcspn(libro1.editorial, "\n")] = '\0';//GERMANC.DEV
    printf("Ingrese el año de impresión: ");//GERMANC.DEV
    scanf("%d", &libro1.año);//GERMANC.DEV
    printf("=== Datos del libro ===\n");//GERMANC.DEV
    printf("Título: %s\n", libro1.titulo);//GERMANC.DEV
    printf("Editorial: %s\n", libro1.editorial);//GERMANC.DEV
    printf("Año de impresión: %d\n", libro1.año);//GERMANC.DEV
    return 0;//GERMANC.DEV
}//GERMANC.DEV