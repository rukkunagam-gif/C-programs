#include<stdio.h>
int main()
{
	char ch;
	int num;
	float flt; 

	printf("Enter any character");
	scanf("%c,&ch");
	
	printf("Enter any integer number"); 
	scanf("%d ,&num");
	
	printf("Enter any real number");
	scanf("%f,&flt");
	
	printf("character is:%c\ninteger number is:%d\nreal number is:%f,ch,num,flt");
}