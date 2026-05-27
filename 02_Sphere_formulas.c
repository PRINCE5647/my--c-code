#include<stdio.h>
int main(){
    int R;
    printf("Enter the Radius of the circle: ");
    scanf("%d", &R);
    float Area, Circumference, Diameter, Radius;
    Area = 3.14 * R * R;
    Circumference = 2 * 3.14 * R;
    Diameter = 2 * R;
    Radius = R;
    printf("Area of the circle is %f\n", Area);
    printf("Circumference of the circle is %f\n", Circumference);
    printf("Diameter of the circle is %f\n", Diameter);
    printf("Radius of the circle is %f\n", Radius);
    return 0;
}
