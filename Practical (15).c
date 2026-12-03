#include<stdio.h>
int main(){
    int bal, wid, tran;
    char opt1, opt2;
    scanf("%d",&bal);
    scanf("%d",&wid);
    opt1="Valid";
    opt2="Invalid";
    tran=("%d",(wid>0 && wid<=10000 && wid%100==0 && bal-wid>=1000)?(printf("Transaction Status:%s\n",opt1);printf("Widrawal Amount:%d\n",wid);printf("Remaining Balance:%d\n",bal-wid);):(printf("Transaction Status:%s",opt2);));
    printf("%d",tran);
    return 0;
} 