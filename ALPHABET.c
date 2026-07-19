#include<stdio.h>
#include<ctype.h>
#include<conio.h>
void main() {
char ch;
printf("Enter character:");
scanf(" %c",&ch);
if(isalpha(ch))
printf("Alphabet");
else
printf("Not an alphabet");
getch();
}
