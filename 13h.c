#include<stdio.h>
#include<math.h>
void main() {
int n,i=1;
float result;
print("Enter n:");
scanf("%d",&n);
print:
result=1/pow(n,i);
printf("%f",result);
if(i<=n)
goto print;
getch();
}
