#include<stdio.h>
int main(){
	int a,b;
	float s;
	char op;
	int valid=0;
	printf("nhap vao hai so a,b: ");
	scanf("%d%d",&a,&b);
	printf("nhap vao toan tu: ");
	scanf(" %c",&op);
	switch(op){
		case '+':
			s=a+b;
			valid=1;
			break;
		case '-':
			s=a-b;
			valid=1;
			break;
		case '*':
			s=a*b;
			valid=1;
			break;
		case '/':
			if(b=0){
				printf("Loi: khong the chia cho 0");
			}
			else{
			s=a/b;
		}
		valid=1;
		break;
		default:
			printf("Loi: Toan tu khong hop le");
			break;
	}
	if(valid){
	printf ("ket qua la: %.0f",s);
	}
	return 0;
}
