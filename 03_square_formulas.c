#include<stdio.h>
#include<math.h>
int main(){
    int A;
    printf("enter the number A: ");
    scanf("%d",&A);
     int Perimeter,Area,Diagonal;
    Area=A*A;
    printf("area of square is %d\n",Area);
    Perimeter=4*A;
    printf("perimeter of square is %d\n",Perimeter);
    Diagonal=sqrt(2*A);
    printf("diagonal of square is %d\n",Diagonal);
    return 0;
}
