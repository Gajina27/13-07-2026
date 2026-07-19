#include<stdio.h>
#include<math.h>
void main() {
int n,i=1,result;
printf("Enter n:");
scanf("%d",&n);
print:
result=pow(n,i);
printf("%d",result);
if(i<=n)
goto print;
getch();
}