#include<stdio.h>
#define two_times(x) x*2

int main()
{
 int x;
 printf("Table of two: \n");
 for(int i=1;i<=10;i++)
 {
  x=two_times(i);
  printf("%d\n",x);
 }
 return 0;
}
