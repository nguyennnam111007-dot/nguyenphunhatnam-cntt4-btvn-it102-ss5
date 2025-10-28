	#include<stdio.h>
	int main(){
	    int el,hogd;
		int bill = 0;
		float phuphi;
	    printf("nhap vao so dien: ");
	    scanf("%d", &el);
	    printf("nhap vao so ho: ");
	    scanf("%d", &hogd);
	    switch(hogd){
	    	case 1:
	    		phuphi=0.05;
	    		break;
	    	case 2:
	    		phuphi=0.1;
	    		break;
	    	default:
	    		phuphi=0.08;
	    		break;
		}
	
	    int lv1 = 1500, lv2 = 2000, lv3 = 2500, lv4 = 3000;
	
	    if (el > 200) {
	        bill += (el - 200) * lv4;
	        el = 200;
	    }
	    if (el > 100) {
	        bill += (el - 100) * lv3;
	        el = 100;
	    }
	    if (el > 50) {
	        bill += (el - 50) * lv2;
	    }
	    if (el > 0) {
	        bill += el * lv1;
	    }
		bill=bill+bill*phuphi;
	    printf("so tien dien la: %d\n", bill);
	    return 0;
	}

