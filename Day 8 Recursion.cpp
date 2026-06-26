#include <stdio.h>
#include <string.h>

/*-------------------------------------------------
1. Factorial of a Number
--------------------------------------------------

int factorial(int n)
{
    if(n==0 || n==1)
        return 1;
    return n * factorial(n-1);
}

int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);

    printf("Factorial = %d", factorial(n));
    return 0;
}

-------------------------------------------------*/


/*-------------------------------------------------
2. Fibonacci Series
--------------------------------------------------

int fib(int n)
{
    if(n==0)
        return 0;
    if(n==1)
        return 1;

    return fib(n-1) + fib(n-2);
}

int main()
{
    int n,i;

    printf("Enter number of terms: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
        printf("%d ", fib(i));

    return 0;
}

-------------------------------------------------*/


/*-------------------------------------------------
3. Sum of N Numbers
--------------------------------------------------

int sum(int n)
{
    if(n==1)
        return 1;

    return n + sum(n-1);
}

int main()
{
    int n;

    printf("Enter n: ");
    scanf("%d",&n);

    printf("Sum = %d", sum(n));
    return 0;
}

-------------------------------------------------*/


/*-------------------------------------------------
4. Power Function
--------------------------------------------------

int power(int a, int b)
{
    if(b==0)
        return 1;

    return a * power(a, b-1);
}

int main()
{
    int base, exp;

    printf("Enter base and exponent: ");
    scanf("%d%d",&base,&exp);

    printf("Result = %d", power(base, exp));
    return 0;
}

-------------------------------------------------*/


/*-------------------------------------------------
5. Reverse String
--------------------------------------------------

void reverse(char str[], int i)
{
    if(str[i]=='\0')
        return;

    reverse(str, i+1);
    printf("%c", str[i]);
}

int main()
{
    char str[100];

    printf("Enter string: ");
    gets(str);

    printf("Reverse String: ");
    reverse(str,0);

    return 0;
}

-------------------------------------------------*/


/*-------------------------------------------------
6. Palindrome Check
--------------------------------------------------

int palindrome(char str[], int start, int end)
{
    if(start >= end)
        return 1;

    if(str[start] != str[end])
        return 0;

    return palindrome(str, start+1, end-1);
}

int main()
{
    char str[100];
    int len;

    printf("Enter string: ");
    gets(str);

    len = strlen(str);

    if(palindrome(str,0,len-1))
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}

-------------------------------------------------*/