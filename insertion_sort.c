
#include <stdio.h>

int main()
{
    int a[15] = {217, 349, 162, 187, 269, 312, 436, 151, 45, 244, 116, 342, 143, 7, 528};
    int i, j, key;
    int n = 15;

    for(i = 1; i < n; i++)
    {
        key = a[i];
        j = i - 1;

        while(j >= 0 && a[j] > key)
        {
            a[j+1] = a[j];
            j--;
        }

        a[j+1] = key;

        printf("Pass %d: ", i);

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
