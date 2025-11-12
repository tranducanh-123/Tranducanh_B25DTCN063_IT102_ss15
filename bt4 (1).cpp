#include <stdio.h>
#include<math.h>
int tongmang(int arr[],int n ){
	int tong =0;
	for(int i =0;i<n;i++){
		tong+=arr[i];
	}
	return tong;
}
int main (){
	int n ;
	int arr[100];
	do{
		printf("nhap so phan tu cua mang:");
		scanf("%d",&n);
		if(n<0||n>100){
			printf("nhap loi !");
		}
	}while(n<0||n>100);
	
	for (int i=0;i<n;i++){
		printf("nhap phan tu cua arr[%d]=",i);
		scanf("%d",&arr[i]);
	}
	printf("phan tu cua mang la:");
	for(int i =0;i<n;i++){
		printf("%3d",arr[i]);
	}
	printf("\ntong cac phan tu cua mang =%d\n",tongmang(arr,n));

}

