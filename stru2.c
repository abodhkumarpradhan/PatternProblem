#include<stdio.h>
int main(){
    struct marks{
        char name[50];
        int sub1;
        int sub2;
        int sub3;
        
    };
    struct marks a,b,c;
    printf("Enter first no;");
    scanf("%d%d",&a.real,&a.imag);
    printf("Enter 2nd no;");
    scanf("%d%d",&a.real,&a.imag);
    c.real=a.real+b.real;
    c.imag=a.imag+b.imag;
    printf("Sum is %d + i%d",c.real,c.imag);
    
}


//Create a struct circle having members as centre corfnateds and radius wap using a structure to input 2 circles, compare them whether they are equal or not,if unequal find the larer between them
//create a struct student containin marks in 3 diff subjects nput record of 10 students ,calc their cgpa and overall grade assuming the 3 subjects having 2 credit,2 crest and 3 credit reapectively
//create a struct employee containing name ,designation, basic salry .assume the gross salary is calculated as basic salary TA=20%of basic DA= 15 %of basic and hra=30%of basic use the above structure in a prgram to imput recorf of 10 employee and dispay their names designation and gross salatry 
//create a structur ematrx containing member as 2d array,no of rows and no of colums of the matrix use the above struct to impt2 marices ,perforn te addition,subtran,multiplication and diviidson of matrices in a menu driven program