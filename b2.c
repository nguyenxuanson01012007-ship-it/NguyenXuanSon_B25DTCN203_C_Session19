#include<stdio.h>

void inputarr(int *arr,int *n){
	do{
		printf("HAy nhap so phan tu cua mang : ");
		scanf("%d",n);
		if(*n<0 || *n>100 ){
			printf("LOi hay nhap lai !");
		}
		for(int i=0;i<*n;i++){
			printf("arr[%d]= ",i);
			scanf("%d",(arr+i));
		}
	}while(*n<0 || *n>100);
}

void dissplayarr(int *a,int n){
	for(int i=0;i<n;i++){
		printf("%d  ",*(a+i));
	}
}

void countEvenOdd(int *arr, int n, int *even, int *odd){
	*even=0;
	*odd=0;
	for(int i=0;i<n;i++){
		if(*(arr+i) % 2==0){
			*even=*even +1;
		}else{
			*odd=*odd + 1;
		}
	}
}

int main (){
	int arr[100];
	int n;
	
	inputarr(arr,&n);
	
	printf("\nMang vua nhap la : ");
	dissplayarr(arr,n);
	
	int even,odd;
	countEvenOdd(arr,n,&even,&odd);
	printf("\nMang co so chan la : %d",even);
	printf("\nMang co so chan la : %d",odd);
}


