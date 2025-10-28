#include<stdio.h>
int main(){
	int age;
	float cash;
	const int ticket = 20000;
	printf("nhap so tuoi: ");
	scanf("%d",&age);
	 if(age<=0||age>120){
	printf("tuoi khong hop le: ");
	}
	else{
	 if(age<=6){
		cash=0;
	}
	else if(age<=18){
		cash=ticket*0.5;
	}
	else if(age<=60){
		cash=ticket;
	}
	else if(age<=0&&age>120){
		printf("tuoi khong hop le: ");
	}
	else{
		cash=ticket*0.7;
	}
	printf("so tien xe phai dong la: %.0f",cash);
}
	return 0;
}
