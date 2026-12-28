#include<stdio.h>
int main(){
    int a;
    printf("Enter a integer number");
    scanf("%d",&a);

    float b;
    printf("Enter a float number");
    scanf("%f",&b);

    char c;
    printf("Enter a character");
    scanf("%c",&c);

    printf("The entered integer number is %d",a);
    printf("The entered float number is %f",b);
    printf("The entered character is %c",c);
}