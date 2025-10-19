#include<stdio.h>
#include<math.h>
#define ll long long
ll  fact(int x )
{
    //   ll fct=1;
    //   for(int i=1;i<=x;i++)
    //   {
    //      fct*=i;
    //   }
      
      /// base case 
      if(x==1) return 1;

      return x*fact(x-1);
}

void numberPrint(int s,int e)
{ 

   if(s==e+1) return;
    
   numberPrint(s+1,e);
    printf("%d ",s);
   

}

int main()
{   
    // permutaion 

    // int n=5,r=2;
    // double permutation=(double)fact(n)/fact(n-r);
    // printf("%lf\n",permutation);

    // double comb=fact(n)/(fact(r)*fact(n-r));
    // printf("%lf",comb);
    numberPrint(1,5);

}