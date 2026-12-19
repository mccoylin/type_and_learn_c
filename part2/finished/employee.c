/* Listing 7-3: Multidimensional arrays（多維陣列） */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
#define EMPLOYEES 10

enum Days 
{
    Sun, Mon, Tue, Wed, Thu, Fri, Sat
};

char dayNames[7][4] = 
{
    "Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat"
};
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
    int hours[EMPLOYEES][7];
    int emp;       // Employee number（員工編號）
    enum Days day; // Day name（星期名稱）

    clrscr();

    printf("Hours worked\n\n");

    srand((unsigned int)time(NULL)); /* seed random generator（設定亂數種子） */
    for (emp = 0; emp < EMPLOYEES; emp++)
    {
        for (day = Sun; day <= Sat; day++)
        {
            hours[emp][day] = rand() % 15; // Maximum 14 hrs per day（每天最多 14 小時）
        }
    }

    printf("Employee:");
    for (emp = 0; emp < EMPLOYEES; emp++)
    {
        printf(" [%2d]", emp + 1);
    }
    puts("");

    for (day = Sun; day <= Sat; day++)
    {
        printf("\n     %3s", dayNames[day]);
        for (emp = 0; emp < EMPLOYEES; emp++)
        {
            printf("%5d", hours[emp][day]);
        }
    }

    // ▲▲▲ End of input（輸入結束） ▲▲▲

    puts("");
    Pause();  /* Wait for Enter key（等待按下 Enter 鍵） */
    return 0; /* "no errors detected"（回傳 0 代表程式正常結束） */
}
