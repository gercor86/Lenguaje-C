#include <stdio.h>//GERMANC.DEV
#include <string.h>//GERMANC.DEV
int main(){//GERMANC.DEV
    char nombre[100];//GERMANC.DEV
    char saludo[] = "Buenas";//GERMANC.DEV
    printf("Escriba su nombre: ");//GERMANC.DEV
    if (fgets(nombre, sizeof(nombre), stdin) != NULL) {//GERMANC.DEV
        nombre[strcspn(nombre, "\n")] = '\0';//GERMANC.DEV
    }//GERMANC.DEV
    printf("Buenas %s\n", nombre);//GERMANC.DEV
    char nombreCompleto[100];//GERMANC.DEV
    printf("Escriba su nombre completo: ");//GERMANC.DEV
    fflush(stdout);//GERMANC.DEV
    if (fgets(nombreCompleto, sizeof(nombreCompleto), stdin) != NULL) {//GERMANC.DEV
        printf("Nombre Completo: %s", nombreCompleto);//GERMANC.DEV
    }//GERMANC.DEV
    char texto1[20] = "Hey ";//GERMANC.DEV
    char texto2[] = "Internauta";//GERMANC.DEV
    strcat(texto1, texto2);//GERMANC.DEV
    printf("Concatenado: %s\n", texto1);//GERMANC.DEV
    printf("Longitud: %lu\n", strlen(texto1));//GERMANC.DEV
    if(strcmp(texto1, "Hey Internauta") == 0){//GERMANC.DEV
        printf("Son iguales\n");//GERMANC.DEV
    }//GERMANC.DEV   
    return 0;//GERMANC.DEV
}//GERMANC.DEV