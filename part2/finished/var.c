/* Listing 4-1: Variables（變數） */

#include <stdio.h>
#include <stdlib.h>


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
    int count = 1234;
    float pi = 3.14159f;
    char c = 'Q';
    long distance = 45000L;
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    printf("count    == %d\n", count);
    printf("pi       == %f\n", pi);
    printf("c        == %c\n", c);
    printf("distance == %ld\n", distance);

    Pause();  /* Wait for Enter key（等待按下 Enter 鍵） */
    return 0; /* "no errors detected"（回傳 0 代表程式正常結束） */
}
