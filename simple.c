/*Write a C programme to find simple and compound interest*/

#include<stdio.h>
int main()
{
	float pa,interest,time,years;
	
	printf("Enter principle amount");
	scanf("%d",&pa);
	
	printf("\nEnter rate of interest");
	scanf("%d",&rate);
	
	printf("\nEnter time");
	scanf("%d",&time);
	
	printf("\nEnter no.of years");
	scanf("%d",&years);
	
	si = (pa*rate*time)/100.0;
	ci = pa*pow((1+rate/100.0),years)-pa;
	
	printf("simple interest is %f",si);
	printf("compound interest is %f",ci);
	
	
}