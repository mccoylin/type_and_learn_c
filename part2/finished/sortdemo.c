/* Listing 9-11: Multiple-file demonstration（多檔案程式示範） */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "clrscr.h"
#include "qsort.h"
#include "Pause.h"
#include "sortdemo.h"


int main(void)
{
    clrscr();

    int farray[SIZE];
    int i;

    srand((unsigned int)time(NULL));
    for (i = 0; i < SIZE; i++)
    {
        farray[i] = rand();
    }
    puts("\nUnsorted array:");
    ShowArray(farray, SIZE);
    Pause();
    Sort(farray, SIZE);
    puts("\nSorted array:");
    ShowArray(farray, SIZE);

    Pause();  /* Wait for Enter key（等待按下 Enter 鍵） */
    return 0; /* "no errors detected"（回傳 0 代表程式正常結束） */
}
