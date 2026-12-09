#include <stdio.h>//GERMANC.DEV
int main(){//GERMANC.DEV
    int arr[5] = {10, 20, 30, 40, 50};//GERMANC.DEV
    int *p = arr;//GERMANC.DEV
    printf("p apunta a: %d\n", *p);//GERMANC.DEV
    printf("p+1 apunta a: %d\n", *(p+1));//GERMANC.DEV
    printf("p+2 apunta a: %d\n", *(p+2));//GERMANC.DEV
    for (int i = 0; i< 5; i++){//GERMANC.DEV
        printf("%d ", *(p + i));//GERMANC.DEV
    }//GERMANC.DEV
    printf("\n");//GERMANC.DEV
    int *inicio = &arr[0];//GERMANC.DEV
    int *fin = &arr[4];//GERMANC.DEV
    printf("Elementos entre inicio y fin: %d\n", fin - inicio);//GERMANC.DEV
    if (inicio < fin){//GERMANC.DEV
        printf("Inicio esta antes que el fin.\n");//GERMANC.DEV
    }//GERMANC.DEV
    return 0;//GERMANC.DEV
}//GERMANC.DEV