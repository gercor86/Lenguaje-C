#include <stdio.h>//GERMANC.DEV
#include <string.h>//GERMANC.DEV
struct Persona{//GERMANC.DEV
    char nombre[50];//GERMANC.DEV
    int edad;//GERMANC.DEV
    float altura;//GERMANC.DEV
};//GERMANC.DEV
int main(){//GERMANC.DEV
    struct Persona persona1 ={"German", 39, 1.68};//GERMANC.DEV
    //Acceder a los datos GERMANC.DEV
    printf("Nombre: %s\n", persona1.nombre);//GERMANC.DEV
    printf("Edad: %d\n", persona1.edad);//GERMANC.DEV
    printf("Altura: %.2f\n", persona1.altura);//GERMANC.DEV
    //Modificando los datos GERMANC.DEV
    persona1.edad = 40;//GERMANC.DEV
    strcpy(persona1.nombre, "Gordon");//GERMANC.DEV
    //Ingresar datos GERMANC.DEV
    struct Persona persona2;//GERMANC.DEV
    printf("\nIngresa el nombre: ");//GERMANC.DEV
    scanf("%s", persona2.nombre);//GERMANC.DEV
    printf("\nIngresa tu edad: ");//GERMANC.DEV
    scanf("%d", &persona2.edad);//GERMANC.DEV
    printf("Ingresa tu altura: ");//GERMANC.DEV
    scanf("%f", &persona2.altura);//GERMANC.DEV
    // Arreglos GERMANC.DEV
    struct Persona personas[2];//GERMANC.DEV
    for (int i = 0; i < 2; i++){//GERMANC.DEV
        printf("\nPersona %d:\n", i+1);//GERMANC.DEV
        printf("Nombre: ");//GERMANC.DEV
        scanf("%s", personas[i].nombre);//GERMANC.DEV
        printf("Edad: ");//GERMANC.DEV
        scanf("%d", &personas[i].edad);//GERMANC.DEV
        printf("Altura: ");//GERMANC.DEV
        scanf("%f", &personas[i].altura);//GERMANC.DEV
    }//GERMANC.DEV
    return 0;//GERMANC.DEV
}//GERMANC.DEV