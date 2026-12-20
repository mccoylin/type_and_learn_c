/* Listing 9-3: Random Number Generator（亂數產生器） */

#include <stdio.h>
#include <stdlib.h>


// TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼

// ▲▲▲ End of input（輸入結束） ▲▲▲


void clrscr(void)
{
#ifdef _WIN32
    system("cls"); /* for windows (32-bit and 64-bit)（windows 系統） */
#else
    system("clear"); /* for unix-like systems such as linux and macos（linux / macos 等類 unix 系統） */
#endif
}


int Pause(void)
{
    int c;
    printf("\npress enter to continue...");
    while ((c = getchar()) != '\n' && c != EOF)
    {
        // discard characters until enter or eof
        // 丟棄剩餘字元，直到按下 enter 或遇到 eof
    }
    return c;
}


// TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼

// ▲▲▲ End of input（輸入結束） ▲▲▲


int main(void)
{
    clrscr();

    // TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼

    // ▲▲▲ End of input（輸入結束） ▲▲▲

    Pause();  /* Wait for Enter key（等待按下 Enter 鍵） */
    return 0; /* "no errors detected"（回傳 0 代表程式正常結束） */
}
