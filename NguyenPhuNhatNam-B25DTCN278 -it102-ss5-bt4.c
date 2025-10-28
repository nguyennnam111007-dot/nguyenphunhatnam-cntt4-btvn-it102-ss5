#include<stdio.h>
int main(){
	int salary;
	float cash;
	printf("nhap so tien thu nhap: ");
	scanf("%d",&salary);
	if(salary<=5){
		cash=salary*0.05;
	}
	else if(salary<=10){
		cash=salary*0.1;
	}
	else{
		cash=salary*0.15;
	}
	printf("so tien thue phai dong la: %.2f",cash);
	return 0;
}
