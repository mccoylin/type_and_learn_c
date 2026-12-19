/* Listing 8-3: String pointer array（字串指標陣列） */

#include <stdio.h>
#include <stdlib.h>

// TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
#define SIZE 10

char *sarray[SIZE];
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
    clrscr();

    // TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    sarray[0] = "Pennsylvania";
    sarray[1] = "California";
    sarray[2] = "Virginia";
    sarray[3] = "North Carolina";
    sarray[4] = "South Carolina";
    sarray[5] = "Georgia";
    sarray[6] = "Florida";
    sarray[7] = "Arizona";
    sarray[8] = "Rhode Island";
    sarray[9] = "Nevada";

    int i;

    for (i = 0; i < SIZE; i++)
    {
        puts(sarray[i]);
    }
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    Pause();  /* Wait for Enter key（等待按下 Enter 鍵） */
    return 0; /* "no errors detected"（回傳 0 代表程式正常結束） */
}
