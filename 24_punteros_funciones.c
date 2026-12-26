#include<stdio.h>//GERMANC.DEV
void intercambiar(int *a, int *b){
    int temp = *a;
    *a = *b;//GERMANC.DEV
    *b = temp;
}//GERMANC.DEV
void duplicar(int *arr, int tam){
    for(int i = 0; i < tam; i++){
        arr[i] *= 2;//GERMANC.DEV
    }
}
void estadistica(int *arr, int tam, int *min, int *max){
    *min = *max = arr[0];//GERMANC.DEV
    for(int i = 1; i < tam; i++){
        if(arr[i] < *min) *min = arr[i];
        if(arr[i] > *max) *max = arr[i];
    }//GERMANC.DEV
}
int main(){//GERMANC.DEV
    int x = 5, y = 10;
    printf("Antes x= %d, y= %d\n", x, y);
    intercambiar(&x, &y);//GERMANC.DEV
    printf("Despues: x = %d, y = %d\n", x, y);
    int nums[] = {1, 2, 3, 4, 5, 6};
    duplicar(nums, 6);//GERMANC.DEV
    for (int i = 0; i < 6; i ++) printf("%d ", nums[i]);
    printf("\n");//GERMANC.DEV
    int minimo, maximo;
    estadistica(nums, 6, &minimo, &maximo);
    printf("Minimo: %d, Maximo: %d\n", minimo, maximo);
    return 0;//GERMANC.DEV
}
