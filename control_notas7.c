#include <stdio.h>//GERMANC.DEV
int main (){//GERMANC.DEV
    int nota;//GERMANC.DEV
    printf("Ingrese la nota del parcial (1 - 100): ");//GERMANC.DEV
    scanf("%d", &nota);//GERMANC.DEV
    if (nota >=100){//GERMANC.DEV
        printf("Excelente\n");//GERMANC.DEV
    } else if (nota >=80){//GERMANC.DEV
        printf("Muy bueno\n");//GERMANC.DEV
    } else if (nota >=60){//GERMANC.DEV
        printf("Bueno\n");//GERMANC.DEV
    } else if (nota >=40){//GERMANC.DEV
        printf("Aprobado\n");//GERMANC.DEV
    } else{//GERMANC.DEV
        printf("Desaprobado\n");//GERMANC.DEV
    }//GERMANC.DEV
    return 0;//GERMANC.DEV
}//GERMANC.DEV