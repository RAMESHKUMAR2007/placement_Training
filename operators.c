#include<stdio.h>
int main(){
   int a = 10,b=20;
   //1.arethmetic operators
   printf(" %d\n",a+b);
   printf(" %d\n",a-b);
   printf(" %d\n",a*b);
   printf(" %d\n",a/b);
   printf("%d\n",a%b);
  //2.relational operators
   printf("%d\n",a>b);
   printf("%d\n",a<b);
   printf("%d\n",a>=b);
   printf("%d\n",a<=b);
   printf("%d\n",a==b);
   printf("%d\n",a!=b);
   //3.logical operators
   printf("%d\n",a>b && a<b);   
   printf("%d\n",a>b || a<b);
   printf("%d\n",!(a>b));
   //4.assignment operators
   a+=b;        
    printf("%d\n",a);
    a-=b;
    printf("%d\n",a);
    a*=b;
    printf("%d\n",a);
    a/=b;
    printf("%d\n",a);
    a%=b;
    printf("%d\n",a);
    //5.unary operators
    printf("%d\n",++a);
    printf("%d\n",--a);
    printf("%d\n",a++);
    printf("%d\n",a--);
    printf("%d %d %d %d %d %d\n",a++,a--,++a,--a,a,b);

    return 0;
}