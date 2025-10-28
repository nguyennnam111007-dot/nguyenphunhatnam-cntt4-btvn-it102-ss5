#include<stdio.h>
int main(){
    int watercomsumption, bill = 0;
    printf("nhap vao so nuoc: ");
    scanf("%d", &watercomsumption);

    int lv1 = 6000, lv2 = 7000, lv3 = 8500, lv4 = 10000;

    if (watercomsumption > 30) {
        bill += (watercomsumption - 30) * lv4;
        watercomsumption = 30;
    }
    if (watercomsumption > 20) {
        bill += (watercomsumption - 20) * lv3;
        watercomsumption = 20;
    }
    if (watercomsumption > 10) {
        bill += (watercomsumption - 10) * lv2;
        watercomsumption = 10;
    }
    if (watercomsumption > 0) {
        bill += watercomsumption * lv1;
    }

    printf("so tien nuoc la: %d\n", bill);
    return 0;
}

