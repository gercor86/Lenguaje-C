#include<stdio.h>//GERMANC.DEV
#include<stdlib.h>
int main() {//GERMANC.DEV
    int n;
    printf("Ingresar cantidad de numeros: ");
    scanf(" %d", &n);//GERMANC.DEV
    int *numeros = (int*)malloc(n * sizeof(int));//reserva memoria
    if(numeros == NULL){
        printf("Hay un error en la memoria");
        return 1;//GERMANC.DEV
    }
for(int i = 0; i < n; i++){//ingreso de datos
    printf("Numero %d: ", i+1);
    scanf("%d", &numeros[i]);
}//GERMANC.DEV
int suma = 0;// calculo
for(int i = 0; i < n; i++) suma += numeros[i];
printf("Suma: %d\n", suma);
printf("Promedio: %2.f\n", (float)suma / n);
free(numeros); // liberar
return 0;
}//GERMANC.DEV