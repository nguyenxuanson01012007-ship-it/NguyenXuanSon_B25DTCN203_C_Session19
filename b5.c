#include<stdio.h>

void inputarr(int *arr,int *n){
	 do{
	 	if(*n<0 || *n>150){
	 		printf("Loi hay nhap lai !");
		 }
	 }while(*n<0 || *n>150);
	 
	 for(int i=0;i<*n;i++){
	 	printf("\narr[%d]= ",i);
	 	scanf("%d",(arr+i));
	 }
}


int compareArrays(int *a, int *b, int n){
	for(int i=0;i<n;i++){
		if(*(a + i) == *(b + i)){
			return 1;
		}else{
			return 0;
		}
	}
}

int main (){
	int arr1[150];
	int arr2[150];
	int n;
	
	printf("Nhap so phan tu cua hai mang : ");
	scanf("%d",&n);
	
	printf("\nHay nhap mang thu nhat : ");
	inputarr(arr1,&n);
	
	printf("\nHay nhap mang thu hai :");
	inputarr(arr2,&n);
	
	int compare=compareArrays(arr1,arr2,n);
	
	if(compare==1){
		printf("\nHai mang giong nhau ");
	}else{
		printf("\nHai mang khac nhau ");
	}

}
