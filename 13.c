#include<stdio.h>
#include<conio.h>
void main() {
int n=20,i=2;
clrscr();
printf("Enter n:");
scanf("%d\n",&n);
print:
printf("%d",i);
i=i+2;
if(i<=n)
goto print;
getch();
}