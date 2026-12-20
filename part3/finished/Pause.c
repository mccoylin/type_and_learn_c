/* Listing 9-7: Pause.c - Pause function implementation（暫停函式實作） */

#include <stdio.h> /* <>: search system/standard include paths（搜尋系統／標準標頭檔路徑） */
#include "Pause.h" /* "": search current directory first, then system paths（先搜尋目前目錄，找不到再搜系統路徑） */


int Pause(void)
{
    int c;
    printf("\nPress Enter to continue...");
    while ((c = getchar()) != '\n' && c != EOF)
    {
        // discard characters until Enter or EOF
        // 丟棄剩餘字元，直到按下 Enter 或遇到 EOF
    }
    return c;
}
