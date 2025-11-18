#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

void inputArray(int *arr, int *n){
    do {
        printf("Nhap so phan tu mang: ");
        scanf("%d", n);
        if(*n < 0 || *n > 100){
            printf("Vui long nhap lai!");
        }
    }while (*n < 0 || *n > 100);
    for (int i = 0; i < *n; i++){
        printf("Arr [%d] = ", i);
        scanf("%d", &arr[i]);
    }
    printf("\nDa nhap xong cac phan tu!\n\n");
}

void displayarr(int *arr ,int n){
	printf("Mang vua nhap :"); 
	for(int i=0;i<n;i++){
		printf("%d  ",arr[i]);
	}
	printf("\n");	
} 

void evenArray(int *arr, int n){
	printf("\nCac phan tu la so chan trong mang la: ");
    for (int i = 0; i < n; i++){
        if (*(arr + i) % 2 == 0) {
			printf("%d  ",arr[i]);
		}
    }
    printf("\n\n");
}

void prime(int *arr, int n){
    printf("Cac so nguyen to trong mang la: ");

    for (int i = 0; i < n; i++){
        int x = arr[i];
        int isPrime = 1;

        if (x < 2) 
            isPrime = 0;
        else {
            for (int j = 2; j * j <= x; j++){
                if (x % j == 0){
                    isPrime = 0;
                    break;
                }
            }
        }

        if (isPrime)
            printf("%d  ", x);
    }

    printf("\n\n");
}

void reverseArray(int *arr, int n){
    int *left = arr;
    int *right = arr + n - 1;
    while(left < right){
        int temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }
    printf("\nMang da duoc dao nguoc!\n");
}

void findArray(int *arr, int n){
	int x, found = 0;
	printf("Nhap gia tri can tim: ");
	scanf("%d", &x);

	for (int i = 0; i < n; i++)
	{
		if (arr[i] == x)
		{
			printf("Tim thay %d o vi tri arr[%d]\n", x, i);
			found = 1;
		}
	}
	if (!found)
	{
		printf("Khong tim thay vi tri cua %d", x);
	}
}
void BubbleSort(int *arr, int n){
	int temp;
	printf("Mang sap xep theo thu tu tang dan la: ");
	for (int i = 0; i < n - 1; i++)
	{
		for (int j = 0; j < n - i - 1; j++)
		{
			if(arr[j] > arr[j + 1]){
				temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
	}
	for (int i = 0; i < n; i++)
	{
		printf("%d  ", arr[i]);
	}
    printf("\n\n");
}
void SelectionSort(int *arr, int n){
	printf("Mang sap xep theo thu tu giam dan la: ");
	int i, j , k, temp;
	for (int i = 0; i < n - 1; i++){
		k = i;
		for (int j = i + 1; j < n; j++){
			if (arr[j] > arr[k])
			{
				k = j;
			} 
		}
		temp = arr[k];
		arr[k] = arr[i];
		arr[i] = temp; 
	}
	for (int i = 0; i < n; i++)
	{
		printf("%d  ", arr[i]);
	}
    printf("\n\n");
}



int main(){
    int arr[100];
	int n=0, choose , sortingType;
	int backToMenu = 1;

	while(1){
		printf("\n-------------------- MENU ----------------------\n");
		printf("|1. Nhap vao so phan tu va tung phan tu       |\n");
		printf("|2. In ra cac phan tu la so chan              |\n");
		printf("|3. In ra cac phan tu la so nguyen to         |\n");
		printf("|4. Dao nguoc mang                            |\n");
		printf("|5. Sap xep mang                              |\n");
		printf("|6. Nhap vao tim kiem phan tu trong mang      |\n");
		printf("|7. Thoat                                     |\n");
		printf("|---------------------------------------------|\n");

		printf("\nMoi nhap chuc nang: ");
		scanf("%d",&choose);
		switch(choose){
			case 1:
                inputArray(arr, &n);
                displayarr(arr,n);
				break;
			case 2:
				if(n==0){
					printf("\nMang chua duoc nhap ");
				}else{
			   		evenArray(arr, n);
			   	}
					break;
			case 3:
				if(n == 0){
					printf("\nMang chua duoc nhap!\n");
				}else{
					prime(arr, n);
				}
				break;
			case 4:
				if(n == 0){
					printf("\nMang chua duoc nhap!\n");
				}else {
					reverseArray(arr, n);
					displayarr(arr, n);
				}
				break;
			case 5:
				if(n==0){
					printf("\nMang chua duoc nhap ");
				}else{
			 	  	backToMenu = 1;
					while(backToMenu){
						printf("\n|---------------|");
						printf("\n|1. Tang dan    |");
						printf("\n|2. Giam dan    |");
						printf("\n|3. Tro lai     |");
						printf("\n|---------------|");
	
						printf("\nMoi ban chon: ");
						scanf("%d",&sortingType);
						switch(sortingType){
							case 1:
							    BubbleSort(arr, n);
								break;
							case 2:
						    	SelectionSort(arr, n);
								break;
							case 3:
								backToMenu = 0;
								break;
							default:
								printf("\nLoi - ban khong chon tu 1 den 3");
						}
					}
				}
				break;
			case 6: 
				if(n==0){
					printf("\nMang chua duoc nhap ");
				}else{
			    findArray(arr, n);
				}
				break;
			case 7:
			    printf("Thoat khoi chuong trinh!");
				exit(0);
			default:
				printf("\nLoi - Ban khong chon tu 1 den 7");
		}
	}
}
