#include<stdio.h>
void circleArea(float radius){
float area = 3.1416*radius*radius;
print("Area of circlem=%.2f\n",area);
}
int main (){
float r; 
printf("Enter a radius:");
scanf("%f",&r);

circleArea(r);
return 0;
}