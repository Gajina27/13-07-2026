#include<stdio.h>
#include<conio.h>
void main() {
int n,i=1,sum=0;
clrscr();
printf("Enter n:");
scanf("%d",&n);
calculate:
sum=sum+i;
i=i+1;
if(i<=n)
goto calculate;
printf("sum=%d",sum);
getch();
}