#include<stdio.h>
int main(){
    int num;
    printf("Enter the number to check odd or even");
    scanf("%d",&num);
    if(num%2==0){
        printf("The given number is an even number");
    }
    else{
        printf("The given number is a odd number");
    }
}