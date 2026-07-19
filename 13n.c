#include<stdio.h>
#include<conio.h>
enum day
{
MON,
TUE,
WED,
THU,
FRI,
SAT,
SUN,
};
void main(){
enum day today=WED;
printf("%d",today);
getch();
}