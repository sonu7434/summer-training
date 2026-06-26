// Day 5: Arrays in C
// Uncomment one program at a time to run.

/* ===================== 1. Maximum Element =====================

#include <stdio.h>

int main()
{
    int n, i, max;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    max = arr[0];

    for(i = 1; i < n; i++)
    {
        if(arr[i] > max)
            max = arr[i];
    }

    printf("Maximum Element = %d", max);

    return 0;
}

*/

/* ===================== 2. Minimum Element =====================

#include <stdio.h>

int main()
{
    int n, i, min;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    min = arr[0];

    for(i = 1; i < n; i++)
    {
        if(arr[i] < min)
            min = arr[i];
    }

    printf("Minimum Element = %d", min);

    return 0;
}

*/

/* ===================== 3. Array Sum =====================

#include <stdio.h>

int main()
{
    int n, i, sum = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    for(i = 0; i < n; i++)
        sum += arr[i];

    printf("Sum = %d", sum);

    return 0;
}

*/

/* ===================== 4. Reverse Array =====================

#include <stdio.h>

int main()
{
    int n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Reversed Array:\n");

    for(i = n - 1; i >= 0; i--)
        printf("%d ", arr[i]);

    return 0;
}

*/

/* ===================== 5. Second Largest Element =====================

#include <stdio.h>
#include <limits.h>

int main()
{
    int n, i;
    int largest = INT_MIN, secondLargest = INT_MIN;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    for(i = 0; i < n; i++)
    {
        if(arr[i] > largest)
        {
            secondLargest = largest;
            largest = arr[i];
        }
        else if(arr[i] > secondLargest && arr[i] != largest)
        {
            secondLargest = arr[i];
        }
    }

    printf("Second Largest Element = %d", secondLargest);

    return 0;
}

*/

/* ===================== 6. Matrix Addition =====================

#include <stdio.h>

int main()
{
    int r, c, i, j;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    int A[r][c], B[r][c], Sum[r][c];

    printf("Enter elements of First Matrix:\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
            scanf("%d", &A[i][j]);
    }

    printf("Enter elements of Second Matrix:\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
            scanf("%d", &B[i][j]);
    }

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
            Sum[i][j] = A[i][j] + B[i][j];
    }

    printf("Sum Matrix:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
            printf("%d ", Sum[i][j]);

        printf("\n");
    }

    return 0;
}

*/