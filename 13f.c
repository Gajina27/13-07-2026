#include<stdio.h>
#include<conio.h>
void main()
{
int n,i=1,result;
clrscr();
printf("Enter n:");
scanf("%d",&n);
print:
result=n*i;
printf("%d*%d=%d\n",i,n,result);
i++;
if(i<=n)
goto print;
getch();
}