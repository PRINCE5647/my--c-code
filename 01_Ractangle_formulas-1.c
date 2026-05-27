#include<stdio.h>
int main(){
    int A,B;
    printf("enter a number A");
    scanf("%d",&A);
    printf("enter a number B");
    scanf("%d",&B);
    int Perimeter,Area,Diagonal;
    Area=A*B;
    Perimeter=2*(A+B);
    Diagonal=sqrt(A*A+B*B);
    printf("area of rectangle is %d\n",Area);
    printf("perimeter of rectangle is %d\n",Perimeter);
    printf("diagonal of rectangle is %d\n",Diagonal);
    return 0;
}
