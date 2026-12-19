/* Listing 7-2: Average values in an array（計算陣列數值的平均值） */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
#define SIZE 14
long data[SIZE];
// ▲▲▲ End of input（輸入結束） ▲▲▲


void clrscr(void)
{
#ifdef _WIN32
    system("cls"); /* for Windows (32-bit and 64-bit)（Windows 系統） */
#else
    system("clear"); /* for Unix-like systems such as Linux and macOS（Linux / macOS 等類 Unix 系統） */
#endif
}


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


int main(void)
{
    // TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    int i;
    long total = 0, average;

    clrscr();
    srand((unsigned int)time(NULL)); /* seed random generator（設定亂數種子） */
    for (i = 0; i < SIZE; i++)
    {
        data[i] = rand();
    }

    printf("\nArray of values:\n\n");
    for (i = 0; i < SIZE; i++)
    {
        printf("%2d: %ld\n", i, data[i]);
    }

    for (i = 0; i < SIZE; i++)
    {
        total += data[i];
    }
    average = total / SIZE;
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    printf("\nTotal ............. %ld\n", total);
    printf("Number of values .. %d\n", SIZE);
    printf("Average value ..... %ld\n", average);

    Pause();  /* Wait for Enter key（等待按下 Enter 鍵） */
    return 0; /* "no errors detected"（回傳 0 代表程式正常結束） */
}
