#include<stdio.h>
#include<conio.h>
void main() {
int i=1,n=10;
clrscr();
printf("Enter n:");
scanf("%d\n",&n);
print:
printf("%d\n",i);
i=i+1;
if(i<=n)
goto print;
getch();
}