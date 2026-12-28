#include <stdio.h>
int main(){
    int a;
    printf("Enter the value of a");
    scanf("%d",&a);

    int b;
    printf("Enter the value of b");
    scanf("%d",&b);

    int c;
    c=a;
    a=b;
    b=c;
    
    printf("Now The value of a is now=%d\n",a);
    printf("Now The value of b is now=%d\n",b);
}

