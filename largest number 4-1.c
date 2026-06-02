#include <stdio.h>
int main(){
    int a,b,c,d;
    printf("Enter the four numbers: ");
    scanf("%d %d %d %d", &a, &b ,&c, &d);
    if(a>b && a>c && a>d){
        printf("Largest number = %d", a);
    }
    else if(b>c && b>d && b>a){
        printf("Largest number = %d", b);
    }
    else if(c>d && c>a && c>b){
        printf("Largest number =%d",c);
    }
    else{
        printf("Largest number=%d", d);
    }
    return 0;
}