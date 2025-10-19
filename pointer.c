#include<stdio.h>
#include<math.h>
#define ll long long
void f(int *x)
{
    *x=5;

}
int main()
{
    // int *p;
    int x=10;

    // p=&x;  // reference &
    printf("%d\n",x);//10
    // printf("%d",*p);// dereferences *
    // scanf("%d",&x); //pointer work here 
     f(&x);
     printf("%d",x);//5  


}