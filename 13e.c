#include<stdio.h>
#include<conio.h>
void main() {
int i,n,fact=1;
clrscr();
printf("Enter n:");
scanf("%d",&n);
calculate:
fact=fact*i;
i++;
if(i<=n)
goto calculate;
printf("Factorial:%d",fact);
getch();
}