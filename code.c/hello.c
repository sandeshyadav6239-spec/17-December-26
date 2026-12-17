#include<stdio.h>
int main()
{
    int n,n1,rev=0;
    printf ("enter the number");
    scanf ("%d",&n);
    n1=n;
    while(n>0)
    {
        int digit = n%10;
        rev = (rev*10)+digit;
        n= n/10;
    }
    if (rev==n1)
    {
        printf ("number is polindrom");
    }
    else
    {
        printf("number is not polindrom");
    }
    return 0;
}    