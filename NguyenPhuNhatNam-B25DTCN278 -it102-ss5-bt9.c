#include <stdio.h>
int main(){
	float hsl,luong;
	int snc;
	int cv;
	int cash,thuong=0,phucap;
	printf("nhap he so luong: ");
	scanf("%f",&hsl);
	printf("nhap so ngay cong: ");
	scanf("%d",&snc);
	printf("nhap cv: ");
	scanf("%d",&cv);
	cash=snc*160000*hsl;
	switch(cv){
		case 1:
			phucap=500000;
		break;
		case 2:
			phucap=1000000;
		break;
		default:
			phucap=2000000;
		break;
	}
	if(snc>26){
		thuong=(snc-26)*200000;
	}
	luong=cash+phucap+thuong;
	printf("luong thang nay la: %.0f",luong);
	return 0;
}
