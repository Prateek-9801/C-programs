// To enter the value of sides and check which type of triangle it forms.
#include<stdio.h>
int main()
{
	int a, b, c;
	scanf("%d %d %d",&a, &b, &c);
	// to check whether triangle is possible or not
	if(a+b<=c || a+c<=b || b+c<=a)
		printf("Triangle is not possible.");
	else if((a*a + b*b == c*c) || (a*a + c*c == b*b) || (b*b + c*c == a*a))
		printf("Right-agled Triangle.");
	else if((a == b) && ( a == c))
		printf("Equilateral Triangle.");
	else if((a == b) || (a == c) || (b == c))
		printf("Isosceles Triangle.");
	else 
		printf("Scalene Triangle.");
	return 0;
}
