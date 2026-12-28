#include<stdio.h>
int main(){
    int i,j,arr[2][2],n=2;
    printf("Enter the elements of matrix:");
    for(i=1;i<=n;i++){
        for(j=1;j<=n;j++){
             scanf("%d",&arr[i-1][j-1]);
        }
    }
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
             printf("The element arr[%d][%d] is :%d",i,j,arr[j][i]);
             printf("\n");
        }
        
    }
   
    
}