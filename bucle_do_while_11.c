#include <stdio.h>//GERMANC.DEV
int main (){//GERMANC.DEV
    int opcion;//GERMANC.DEV
    do {//GERMANC.DEV
        printf("\n === Menú ===\n");//GERMANC.DEV
        printf("1. Opción 1.\n");//GERMANC.DEV
        printf("2. Opción 2.\n");//GERMANC.DEV
        printf("3. Salir.\n");//GERMANC.DEV
        printf("Seleccione una opción: ");//GERMANC.DEV
        scanf("%d", &opcion);//GERMANC.DEV
        switch(opcion){//GERMANC.DEV
            case 1://GERMANC.DEV
                printf("Seleccionaste opción 1\n");//GERMANC.DEV
                break;//GERMANC.DEV
            case 2://GERMANC.DEV
                printf("Seleccionaste opción 2\n");//GERMANC.DEV
                break;//GERMANC.DEV
            case 3://GERMANC.DEV
                printf("Saliendo de programa\n");//GERMANC.DEV
                break;//GERMANC.DEV
            default://GERMANC.DEV
            printf("La opción seleccionada no es valida.");//GERMANC.DEV
        }//GERMANC.DEV
    }   while(opcion != 3);//GERMANC.DEV
    return 0;//GERMANC.DEV
}//GERMANC.DEV