#include<stdio.h>
int main(){
    float f,c;
    int choice;
    printf("Enter the choice: 1 for C to F, 2 for F to C");
    scanf("%d",&choice);
    if(choice==1)
    {
         printf("Enter the temperature c");
         scanf("%f",&c);
         f=(c*9/5)+32;
         printf("The temperature in F is %f",f);
        }
        else
    {
            printf("Enter the temperature F");
            scanf("%f",&f);
            c=(f-32)*5/9;
            printf("the temperature in C is %f",c);
        }
        return 0;
    }