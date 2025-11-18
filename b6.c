#include<stdio.h>

void inputarr(int *arr, int n){
    for(int i = 0; i < n; i++){
        printf("arr[%d] = ", i);
        scanf("%d", (arr + i));
    }
}

void dissplayarr(int *arr, int n){
    for(int i = 0; i < n; i++){
        printf("%d  ", *(arr + i));
    }
}

void copyarr(int *src, int *dest, int n) {
    for (int i = 0; i < n; i++) {
        *(dest + i) = *(src + i);
    }
}

int main (){
    int arr1[150];
    int arr2[150];
    int n;
    
    printf("Nhap so phan tu cua hai mang : ");
    scanf("%d", &n);
    
    printf("\nHay nhap mang thu nhat:\n");
    inputarr(arr1, n);
    
    copyarr(arr1, arr2, n);
    
    printf("\nMang thu hai sau khi sao chep:\n");
    dissplayarr(arr2, n);

    return 0;
}

