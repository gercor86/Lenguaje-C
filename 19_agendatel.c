#include <stdio.h>//GERMANC.DEV
int main(){//GERMANC.DEV
    FILE *archivo = fopen("agenda1.txt", "a");//GERMANC.DEV
    if(archivo != NULL){//GERMANC.DEV
        char nombre[50];//GERMANC.DEV
        char apellido[50];//GERMANC.DEV
        long long telefono;//GERMANC.DEV
        printf("Ingrese el nombre: ");//GERMANC.DEV
        scanf("%49s", nombre);//GERMANC.DEV
        printf("Ingrese el apellido: ");//GERMANC.DEV
        scanf("%49s", apellido);//GERMANC.DEV
        printf("Ingrese el telefono: ");//GERMANC.DEV
        scanf("%lld", &telefono);//GERMANC.DEV
        fprintf(archivo, "Nombre: %s\nApellido: %s\nTelefono: %lld\n\n", nombre, apellido, telefono);//GERMANC.DEV
        fclose(archivo);//GERMANC.DEV
        printf("Los datos se crearon correctamente.\n");//GERMANC.DEV
    }//GERMANC.DEV
    return 0;//GERMANC.DEV
}//GERMANC.DEV