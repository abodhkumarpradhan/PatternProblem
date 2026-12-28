#include<stdio.h>
int main(){
    int i,j,n;
    printf("Enter the value of n :");
    scanf("%d",&n+2);

        for(i=1;i<=n;i++){
            for(j=1;j<=(n+1)/2;j++){
                if(j<n-i-1 || j<=i-(n+1)/2){
                    printf(" ");
                }
                else{
                    printf("* ");
                }
            }
            printf("\n");
        }
    }
