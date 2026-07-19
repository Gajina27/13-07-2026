#include<stdio.h>
#include<conio.h>
void main() {
int choice;
float side,base,length,height,radius;
printf("Enter your choice:");
scanf("%d",choice);
switch(choice){
case 1:
square=side*side;
printf("Area of square=%d",area);
break;
case 2:
circle=3.14*radius*radius;
printf("Area of circle=%d",circle);
break;
}
getch();
}