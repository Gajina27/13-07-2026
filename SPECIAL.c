#include<stdio.h>
#include<conio.h>
void main() {
char ch;
clrscr();
printf("Enter character");
scanf("%c",&ch);
if((ch>='A'&&ch<='Z') || (ch>='a'&&ch<='z'))
printf("Alphabet");
else if(ch>='0'&&ch<='9')
printf("it is an digit");
else
printf("it is a special character");
getch();
}