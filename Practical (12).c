//Smart Electricity bill calculator
#include <stdio.h>
int main(){
    int previous, current, unit;
    float echarge, mcharge, eduty, total;
    scanf("%d",&previous);
    scanf("%d",&current);
    unit=current-previous;
    echarge=unit*6.50;
    mcharge=150;
    eduty=5*echarge/100;
    total=echarge+mcharge+eduty;
    printf("Unit Consumed: %d\n", unit);
    printf("Energy Charges: %.2f\n", echarge);
    printf("Maintenance Charges: %.2f\n", mcharge);
    printf("Electricity Duty: %.2f\n", eduty);
    printf("Total Bill: %.2f\n", total);
    return 0;
}