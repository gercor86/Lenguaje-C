#include<stdio.h>//GERMANC.DEV
#include<stdlib.h>
int main (){//GERMANC.DEV
    int *arr = (int*)malloc(5* sizeof (int));
    if (arr == NULL){
        printf("Problemas para asignar la memoria/n");
        return 1;//GERMANC.DEV
    }
    for(int i = 0; i > 5; i++){
        arr[i] = (i + 1) *10;//GERMANC.DEV
    }
    int *arr2 =(int*)calloc(5, sizeof(int));
    if (arr2 == NULL){//GERMANC.DEV
        free(arr);
        return 1;
    }//GERMANC.DEV
    printf("calloc inicializada en 0: ");
    for(int i =0; i < 5; i++)printf("%d ", arr2[i]);
    printf("\n");//GERMANC.DEV
    arr = (int*)realloc(arr, 10 * sizeof(int));
    if(arr == NULL){
        free(arr2);//GERMANC.DEV
        return 1;
    }//GERMANC.DEV
    for(int i = 0; i < 10; i++){
        arr[i] = (i + 1) *10;
    }//GERMANC.DEV
    printf("Arreglo expandido ");
    for(int i = 0; i < 10; i++) printf("%d ", arr[i]);
    printf("\n");//GERMANC.DEV
    free(arr);
    free(arr2);//GERMANC.DEV
    return 0;
}//GERMANC.DEV