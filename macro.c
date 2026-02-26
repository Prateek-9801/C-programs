#include<stdio.h>
#define any_macro 10
#define fun(x) x*x

int main()
{
 int x = any_macro * 4;
 printf("x = %d\n",x);
 x = fun(x);
 printf("x = %d\n",x);
 return 0;
}
