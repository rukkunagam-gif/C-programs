/*Write a C programme to evaluate the following expression
a/b*c-b+a*d/3*/

#include<stdio.h>
int main()
{
	float a,b,c,d,result,i,j;
	printf("Enter the values of a,b,c,d");
	scanf("%f%f%f%f",&a,&b,&c,&d);
	result =a/b*c-b+a*d/3;
	printf("The result is %f",result);
	printf("Enter the values of i");
	scanf("%f",&i);
	j=(i++)+(++i);
	printf("The value of j is %f",j);
}