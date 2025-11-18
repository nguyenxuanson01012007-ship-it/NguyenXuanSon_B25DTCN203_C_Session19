#include<stdio.h>

void inputarr(int *a,int *n){
	 do{
	 	printf("Hay so phan tu cua mang :");
	 	scanf("%d",n);
	 	if(*n<0 || *n>100){
	 		printf("Loi hay nhap lai !");
		 }
	 }while(*n<0 || *n>100);
	 
	 for(int i=0;i<*n;i++){
	 	printf("arr[%d]= ",i);
	 	scanf("%d",(a+i));
	 }
}

void dissplayarr(int *a,int n){
	for(int i=0;i<n;i++){
		printf("%d  ",*(a+i));
	}
}

int findmax(int *a,int n){
	int max=*(a +0);
	for(int i=0;i<n;i++){
		if(max<*(a+i)){
			max=*(a+i);
		}
	}
	return max;
}
 
int main (){
	int arr[100];
	int n ;
	
	inputarr(arr,&n);
	
	printf("\nMang vua nhap la : ");
	dissplayarr(arr,n);
	
	int max = findmax(arr,n);
	printf("\nSo lon nhat cua mang la : %d",max);
	
}


