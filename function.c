#include<stdio.h>
int sum(int);

int main(){
    int n;
    printf("Enter the value of number:");
    scanf("%d",&n);
    printf("The sum of first %d numbers is:%d",n,sum(n));

}
int sum(int n){
    if(n==1){
        return 1;
    }
    return n + sum(n-1);
}