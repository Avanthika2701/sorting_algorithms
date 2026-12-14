
#include <stdio.h>

int main()
{
    int a[15] = {217, 349, 162, 187, 269, 312, 436, 151, 45, 244, 116, 342, 143, 7, 528};
    int i, j, temp;
    int n = 15;

    for(i = 0; i < n-1; i++)
    {
        for(j = 0; j < n-i-1; j++)
        {
            if(a[j] > a[j+1])
            {
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }

        printf("Pass %d: ", i+1);

        for(j = 0; j < n; j++)
        {
            printf("%03d ", a[j]);
        }

        printf("\n");
    }

    printf("\nSorted Array: ");

    for(i = 0; i < n; i++)
    {
        printf("%03d ", a[i]);
    }

    return 0;
}
