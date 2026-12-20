/* Listing 10-1: Function Pointers（函式指標） */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "Pause.h"
#include "clrscr.h"


// TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
#define SIZE 50 // Number of elements in array（陣列元素個數）

int array[SIZE]; // Array of integers（整數陣列）

int Compare(const void *a, const void *b)
{
    int aint = *(int *)a;
    int bint = *(int *)b;
    if (aint < bint)
    {
        return -1;
    }
    else if (aint > bint)
    {
        return +1;
    }
    else
    {
        return 0;
    }
}
// ▲▲▲ End of input（輸入結束） ▲▲▲


void DisplayArray(void)
{
    puts("");
    for (int i = 0; i < SIZE; i++)
    {
        printf("%8d, ", array[i]);
    }
}


int main(void)
{
    clrscr();

    // TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    srand((unsigned int)time(NULL));
    for (int i = 0; i < SIZE; i++)
    {
        array[i] = rand();
    }
    puts("\nUnsorted array:");
    DisplayArray();
    qsort((void *)array, SIZE, sizeof(array[0]), Compare);
    puts("\nSorted array:");
    DisplayArray();
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    Pause();  /* Wait for Enter key（等待按下 Enter 鍵） */
    return 0; /* "no errors detected"（回傳 0 代表程式正常結束） */
}
