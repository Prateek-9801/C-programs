#include<stdio.h>
int main()
{
 int i,n;
 long fact;
 printf("Enter a number : ");
 scanf("%d",&n);
 // to find the factorial of n
 fact=1;
 for(i=1;i<=n;i++)
 {
  fact = fact*i;
 }
 printf("The factorial of %d is : %ld",n,fact);
 return 0;
}
