#include<stdio.h>

void inputarr(int *arr,int *n){
	 do{
	 	printf("Hay so phan tu cua mang :");
	 	scanf("%d",n);
	 	if(*n<0 || *n>100){
	 		printf("Loi hay nhap lai !");
		 }
	 }while(*n<0 || *n>100);
	 
	 for(int i=0;i<*n;i++){
	 	printf("arr[%d]= ",i);
	 	scanf("%d",(arr+i));
	 }
}

void dissplayarr(int *arr,int n){
	for(int i=0;i<n;i++){
		printf("%d  ",*(arr+i));
	}
}

int countValue(int *arr, int n, int *x){
	int cound=0;
	printf("\nHay nhap gia tri : ");
	scanf("%d",x);
	
	for(int i=0;i<n;i++){
		if(*(arr+i)==*x){
			cound++;
		}
	}
	return cound;
}

int main (){
	int arr[100];
	int n,x;
	
	inputarr(arr,&n);
	
	printf("\nMang vua nhap la : ");
	dissplayarr(arr,n);
	
	int value=countValue(arr,n,&x);
	printf("\nPhan tu %d xuat hien %d lan ",x,value);
}
