#include <stdio.h>
void main(){
    int n,r,sum=0,temp;
    printf("enter number :");
    scanf("%d",&n);
    temp=n;
    while(n>0){
        r=n%10;
        sum=sum+(r*r*r);
        n=n/10;
    }
if (sum==temp)
printf("Armstrong numbr");
else
printf("not Armstrong numbr");
}