//Employee Salary and Tax Calculator
#include <stdio.h>
int main(){
    float bs,hra,da,gs,pf,pt,td,ns;
    scanf("%f",&bs);
    hra=20*bs/100;
    da=15*bs/100;
    gs=bs+hra+da;
    pf=12*bs/100;
    pt=200;
    td=pf+pt;
    ns=gs-td;
    printf("Basic Salary: %.2f\n",bs);
    printf("HRA: %.2f\n",hra);
    printf("DA: %.2f\n",da);
    printf("Gross Salary: %.2f\n",gs);
    printf("PF Deduction: %.2f\n",pf);
    printf("Professional Tax: %.2f\n",pt);
    printf("Total Deduction: %.2f\n",td);
    printf("Net Salary: %.2f\n",ns);
    return 0;
}