#include<stdio.h>
#include<conio.h>
void main()
{
	int x;
	clrscr();
	printf("Enter a number:");
	scanf("%d",&x);
	printf("%d\n",x>9 && x<100);
	getch();
}