#include<stdio.h>
int main(){
    // int year;
    // printf("Enter the year");
    // scanf("%d",&year);
    // if ((year%4==0 && year%100!=0)||(year%400==0))
    //     printf("This is a leap year");
    // else{
    //     printf("This is not a leap year");
    // }
    // }


    //1-largest among 4 numbers
    //2-input min,hours and seconds and display the time in am and pm
    //3-find the roots of a quadratic 
    
    int i,j,n;
    n=5;
//     for (i=1;i<=n;i++){
//         for (j=1;j<=i;j++){
//             if(i>(n+1)/2){
//                 if(j<=(n-i+1))
//                 printf("*");
//                 else{
//                     printf(" ");
//                 }
//             }
//             else{
//                 printf("*");
//             }
//         }
//         printf("\n");
//     }
// }

    for (i=1;i<=n;i++){
         for (j=n-i+1;j>=1;j--){
            printf("%d",j);
            
            // if(j<=(n+1)/2-i || j>((n+1)/2)+i-1 || j>n-i+3 || j<=i-(n+1)/2){ 
            //         printf(" ");
            //     }
            // else{
            //     printf("*");
            // }
            
         }
         
        printf("\n");
    }
}
    

for(i=1;i<=n;i++){
        for(j=1;j<=2*n-1;j++){
            if(n%2!=0){
                if(j<i || j>2*n-i){
                    printf(" ");
            
                }
                else if(i%2==0 && j%2!=0){
                    printf(" ");
                }
                else if (i%2!=0 && j%2==0){
                    printf(" ");
                }
                else{
                    printf("*");
                }
            }
            else{ if(j<i || j>2*n-i){
                    printf(" ");
            
                }
                else if (i%2 != 0 && j%2 == 0){
                    printf(" ");
                }
                else if(i%2==0 && j%2!=0){
                    printf(" ");
                }
                else {
                    printf("*");
                }
                
            }
            
                }
                
            
    printf("\n");
    }
}