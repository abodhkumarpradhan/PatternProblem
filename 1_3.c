#include<stdio.h>
int main(){
    int p;
    printf("Enter the principle amount");
    scanf("%d",&p);
    int t; 
    printf("Enter the time of intrest:");
    scanf("%d",&t);
    int r;
    printf("Enter the rate of intrest:");
    scanf("%d",&r);

    printf("The simple intrest is:%d",(p*t*r)/100);

    
}