#include<stdio.h>
#include<math.h>
void fun(void)
{
    printf("hello world");
    // return 3;
}
void fun2(int x,int y )
{
   printf("%d",x+y);
}
int fun3(void )
{
   return 5;
}
double fun4(int x ,int y )
{
   return (x*1.0/y);
}
int main()
{
//    fun();
//    int x=fun3();
  double y=fun4(4,5);
   printf("%lf",y);
//    double y=pow(2,4);
}