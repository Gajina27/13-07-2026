#include<stdio.h>
#include<conio.h>
void main() {
char ch;
printf("Enter character:");
scanf("%c",&ch);
if(isupper(ch))
printf("uppercase");
else
printf("Lowercase");
getch();
}