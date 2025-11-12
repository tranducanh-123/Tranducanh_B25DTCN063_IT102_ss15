#include <stdio.h>
#include<math.h>
int hieu(int a,int b){
	return a-b;
}
int tich(int a,int b){
	return a*b;
}
int main (){
	int a,b;
	do{
		printf("nhap so a:");
		scanf("%d",&a);
		printf("nhap so b:");
		scanf("%d",&b);
		if(a<0||b<0){
			printf("nhap lai !");
		}
	}while(a<0||b<0);
	printf("hieu cua 2 so =%d\n",hieu(a,b));
	printf("tich cua 2 so =%d\n",tich(a,b));

}

