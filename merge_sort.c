
#include <stdio.h>

int a[20], b[20];

void merge(int lb, int mid, int ub)
{
    int i = lb, j = mid + 1, k = lb;

    while(i <= mid && j <= ub)
    {
        if(a[i] < a[j])
            b[k++] = a[i++];
        else
            b[k++] = a[j++];
    }

    while(i <= mid)
        b[k++] = a[i++];

    while(j <= ub)
        b[k++] = a[j++];

    for(i = lb; i <= ub; i++)
        a[i] = b[i];
}

void sort(int lb, int ub)
{
    int mid;

    if(lb < ub)
    {
        mid = (lb + ub) / 2;

        sort(lb, mid);
        sort(mid + 1, ub);

        merge(lb, mid, ub);
    }
}

int main()
{
    int n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements: ");

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    sort(0, n - 1);

    printf("Sorted array: ");

    for(i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}
