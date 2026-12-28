#include<stdio.h>
#include<string.h>
int main(){
    char st[4];
    char temp[4];
    int i;
    printf("Enter the string:");
    for(i=0;i<4;i++){
        scanf("%c",&st[i]);
        // temp=st[4-i];
        putchar(temp,st);
    }
    for(i=0;i<4;i++){
        
        printf("the element st[%d]is %c\n",i,st[i]);
    
    }
    printf("temp=%s",st);
    if(temp[4]==st[4]){
        printf("its a palindrome");
    }



}
