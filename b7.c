#include<stdio.h>

void inputarr(int *arr,int *n){
	 do{
	 	printf("\nHay so phan tu cua mang :");
	 	scanf("%d",n);
	 	if(*n<0 || *n>100){
	 		printf("\nLoi hay nhap lai !");
		 }
	 }while(*n<0 || *n>100);
	 
	 for(int i=0;i<*n;i++){
	 	printf("\narr[%d]= ",i);
	 	scanf("%d",(arr+i));
	 }
}

void dissplayarr(int *arr,int n){
	for(int i=0;i<n;i++){
		printf("%d  ",*(arr+i));
	}
}

void length(int n){
	printf("\nDo dai mang la %d ",n);
}

int sumarr(int *arr,int n){
	int sum=0;
	for(int i=0;i<n;i++){
		sum =sum + *(arr +i );
	}
	return sum;
}

int findmax(int *a,int n){
	int max=*(a +0);
	for(int i=0;i<n;i++){
		if(max<*(a+i)){
			max=*(a+i);
		}
		return max;
	}
}
int main(){
	
	int arr[100];
	int n;
	int choose;
	
	while(1){
		printf("\n|-------------- MENU ---------------|");
		printf("\n|1. Nhap vao so phan tu             |");
		printf("\n|2. In ra cac phan tu               |");
		printf("\n|3. Tinh do dai mang                |");
		printf("\n|4. Tinh tong mang                  |");
		printf("\n|5. Hien thi phan tu lon nhat       |");
		printf("\n|6. Thoat                           |");
		printf("\n|-----------------------------------|"); 
		printf("\nMoi nhap chuc nang:");
		scanf("%d",&choose);
		switch(choose){
			case 1:
				inputarr(arr,&n);
				break;
			case 2:
				if(n==0){
					printf("\nMang chua duoc nhap ");
				}else{
					printf("\nMang vus nhap la : ");
					dissplayarr(arr,n);
				}
				break;
			case 3:
				if(n==0){
					printf("\nMang chua duoc nhap ");
				}else{
					length(n);
				}
                break;
			case 4:
				if(n==0){
					printf("\nMang chua duoc nhap ");
				}else{
					printf("\nTong cac phan tu mang: %d", sumarr(arr,n));
				}
				break;
			case 5 :
				if(n==0){
					printf("\nMang chua duoc nhap ");
				}else{
					printf("\nPhan tu lon nhat: %d", findmax(arr,n));
				}	
				break;
			case 6 :
				printf("Da thoat chuong trinh !");
				exit(0);
			 default:
                printf("\nLua chon khong hop le! Hay thu lai.\n");
		}		
	}
}
