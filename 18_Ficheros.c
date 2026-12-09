#include <stdio.h>//GERMANC.DEV
int main(){//GERMANC.DEV
    //Escribir un archivo GERMANC.DEV
    FILE *archivo = fopen("ejemplo1.txt","w");//GERMANC.DEV
    if(archivo == NULL){//GERMANC.DEV
        printf("Error al crear el archivo\n");//GERMANC.DEV
        return 1;//GERMANC.DEV
    }//GERMANC.DEV
    fprintf(archivo, "Leyendo esta linea.\n");//GERMANC.DEV
    fprintf(archivo, "Linea 2 esperando.\n");//GERMANC.DEV
    fclose(archivo);//GERMANC.DEV
    // Leer archivo GERMANC.DEV
    archivo = fopen("ejemplo1.txt", "r");//GERMANC.DEV
    if(archivo == NULL){//GERMANC.DEV
        printf("Error al abrir el archivo solicitado.\n");//GERMANC.DEV
        return 1;//GERMANC.DEV
    }//GERMANC.DEV
    char linea[100];//GERMANC.DEV
    printf("Contenido del archivo creado.\n");//GERMANC.DEV
    while(fgets(linea, sizeof(linea), archivo) != NULL){//GERMANC.DEV
        printf("%s", linea);//GERMANC.DEV
    }//GERMANC.DEV
    fclose(archivo);//GERMANC.DEV
    // creacion de usuario GERMANC.DEV
    archivo = fopen("datos1.txt", "a");//GERMANC.DEV 
    if(archivo != NULL){//GERMANC.DEV
        char nombre[50];//GERMANC.DEV
        int edad;//GERMANC.DEV
        printf("\nIngrese  nombre: ");//GERMANC.DEV
        scanf("%s", nombre);//GERMANC.DEV
        printf("Ingrese la edad: ");//GERMANC.DEV
        scanf("%d", &edad);//GERMANC.DEV
        fprintf(archivo, "Nombre: %s, Edad: %d\n", nombre, edad);//GERMANC.DEV
        fclose(archivo);//GERMANC.DEV
        printf("Los datos se guardaron correctamente.\n");//GERMANC.DEV
    }//GERMANC.DEV
    return 0;//GERMANC.DEV
}//GERMANC.DEV