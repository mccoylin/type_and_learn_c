/* Listing 9-9: qsort.c - Quicksort implementation（快速排序函式實作） */

#include <stdio.h>
#include "qsort.h"


void QuickSort(int a[], int l, int r)
{
    int i, j, x, t;

    i = l;
    j = r;
    x = a[(l + r) / 2];
    do
    {
        while (a[i] < x)
        {
            i++;
        }
        while (x < a[j])
        {
            j--;
        }
        if (i <= j)
        {
            t = a[i];
            a[i] = a[j];
            a[j] = t;
            i++;
            j--;
        }
    } while (i <= j);

    if (l < j)
    {
        QuickSort(a, l, j);
    }
    if (i < r)
    {
        QuickSort(a, i, r);
    }
}


void Sort(int fa[], int numItems)
{
    QuickSort(fa, 0, numItems - 1);
}


void ShowArray(int fa[], int numItems)
{
    int i;

    puts("");
    for (i = 0; i < numItems; i++)
    {
        printf("%8d, ", fa[i]);
    }
}
