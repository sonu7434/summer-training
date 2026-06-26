#include <iostream>
using namespace std;

/* =====================================================
   DAY 3: LOOPS (C++)
   Topics: for, while, do-while, nested loops
   ===================================================== */

int main()
{

    // =================================================
    // 1. PRINT 1 TO N
    // =================================================
    /*
    int n;

    cout << "Enter N: ";
    cin >> n;

    for(int i = 1; i <= n; i++)
    {
        cout << i << " ";
    }
    cout << endl;
    */


    // =================================================
    // 2. SUM OF N NUMBERS
    // =================================================
    /*
    int n, sum = 0;

    cout << "Enter N: ";
    cin >> n;

    for(int i = 1; i <= n; i++)
    {
        sum += i;
    }

    cout << "Sum = " << sum << endl;
    */


    // =================================================
    // 3. FACTORIAL
    // =================================================
    /*
    int n;
    long long factorial = 1;

    cout << "Enter a number: ";
    cin >> n;

    for(int i = 1; i <= n; i++)
    {
        factorial *= i;
    }

    cout << "Factorial = " << factorial << endl;
    */


    // =================================================
    // 4. REVERSE NUMBER
    // =================================================
    /*
    int num, reverse = 0;

    cout << "Enter a number: ";
    cin >> num;

    while(num != 0)
    {
        reverse = reverse * 10 + num % 10;
        num /= 10;
    }

    cout << "Reversed Number = " << reverse << endl;
    */


    // =================================================
    // 5. COUNT DIGITS
    // =================================================
    /*
    int num, count = 0;

    cout << "Enter a number: ";
    cin >> num;

    while(num != 0)
    {
        count++;
        num /= 10;
    }

    cout << "Number of Digits = " << count << endl;
    */


    // =================================================
    // 6. PRIME NUMBER CHECK
    // =================================================
    /*
    int num;
    bool isPrime = true;

    cout << "Enter a number: ";
    cin >> num;

    if(num <= 1)
    {
        isPrime = false;
    }
    else
    {
        for(int i = 2; i <= num / 2; i++)
        {
            if(num % i == 0)
            {
                isPrime = false;
                break;
            }
        }
    }

    if(isPrime)
        cout << "Prime Number" << endl;
    else
        cout << "Not a Prime Number" << endl;
    */


    return 0;
}





#include <stdio.h>

/* =====================================================
   DAY 3: LOOPS (C)
   Topics: for, while, do-while, nested loops
   ===================================================== */

int main()
{

    // =================================================
    // 1. PRINT 1 TO N
    // =================================================
    /*
    int n;

    printf("Enter N: ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++)
    {
        printf("%d ", i);
    }
    printf("\n");
    */


    // =================================================
    // 2. SUM OF N NUMBERS
    // =================================================
    /*
    int n, sum = 0;

    printf("Enter N: ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++)
    {
        sum += i;
    }

    printf("Sum = %d\n", sum);
    */


    // =================================================
    // 3. FACTORIAL
    // =================================================
    /*
    int n;
    long long factorial = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++)
    {
        factorial *= i;
    }

    printf("Factorial = %lld\n", factorial);
    */


    // =================================================
    // 4. REVERSE NUMBER
    // =================================================
    /*
    int num, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    while(num != 0)
    {
        reverse = reverse * 10 + num % 10;
        num /= 10;
    }

    printf("Reversed Number = %d\n", reverse);
    */


    // =================================================
    // 5. COUNT DIGITS
    // =================================================
    /*
    int num, count = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    while(num != 0)
    {
        count++;
        num /= 10;
    }

    printf("Number of Digits = %d\n", count);
    */


    // =================================================
    // 6. PRIME NUMBER CHECK
    // =================================================
    /*
    int num, isPrime = 1;

    printf("Enter a number: ");
    scanf("%d", &num);

    if(num <= 1)
    {
        isPrime = 0;
    }
    else
    {
        for(int i = 2; i <= num / 2; i++)
        {
            if(num % i == 0)
            {
                isPrime = 0;
                break;
            }
        }
    }

    if(isPrime)
        printf("Prime Number\n");
    else
        printf("Not a Prime Number\n");
    */


    return 0;
}