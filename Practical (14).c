//Online shopping discount calculator
#include<stdio.h>
int main(){
    float pa, da, aad, gst, fpa, da1, da2;
    int dp;
    scanf("%f",&pa);
    da1=10;
    da2=5;
    dp=((pa>=5000)?(da1):(da2));
    da=dp*pa/100;
    aad=pa-da;
    gst=18*aad/100;
    fpa=aad+gst;
    printf("Purchase Amount: %.2f\n",pa);
    printf("Discount Percentage: %d\n",dp);
    printf("Discount Amount: %.2f\n",da);
    printf("Amount After Discount: %.2f\n",aad);
    printf("GST: %.2f\n",gst);
    printf("Final Payable Amount: %.2f\n",fpa);
    return 0;
} 