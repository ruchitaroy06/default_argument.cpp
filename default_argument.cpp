#include<stdio.h>
class add
{
    int a,b;

    public:
    
    int sum(int a=10,int b=20)
    {
        printf("a=%d\n",a);
        printf("b=%d\n",b);
        printf("sum=%d\n",a+b);
        return a+b;
    
    }
};    
    int main()
    {
        add b;
        b.sum();
        b.sum(30);
        b.sum(40,50);
        return 0;
    }
