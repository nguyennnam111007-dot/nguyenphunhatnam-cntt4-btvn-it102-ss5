#include<stdio.h>
int main(){
	float score;
	printf("nhap diem trung binh: ");
	scanf("%f",&score);
	if(score>=8){
		printf("Hoc luc gioi");
	}
	else if(score>=6.5){
		printf("hoc luc kha");
	}
	else if(score>=5){
		printf("Hoc luc trung binh");
	}
	else{
		printf("hoc luc yeu");
	}
	return 0;
}
