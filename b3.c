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

int  average(int *arr, int n){
	int sum =0;
	for(int i=0;i<n;i++){
		sum=sum + *(arr+i);
	}
	return sum/n;
}

int main (){
	int arr[100];
	int n;
	
	inputarr(arr,&n);
	
	printf("\nMang vua nhap la : ");
	dissplayarr(arr,n);
	
	int aver=average(arr,n);
	printf("\nTrung binh cua mang tren la : %d ",aver);
	
}
