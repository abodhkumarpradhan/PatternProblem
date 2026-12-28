#include<stdio.h>
int sum(int);

int main(){
    int n,i;
    printf("Enter the value of number:");
    scanf("%d",&n);
    for(i=n;i>=1;i--){
        printf("%d\n",sum(n));
        n--;
    }
    

}
int sum(int n){
    
    return (n*n);

}