/* Listing 4-3: Symbolic constants（符號常數） */

#include <stdio.h>
#include <stdlib.h>


// TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
#define MAX 100
#define PI 3.14159
#define MYNAME "Tom"
#define YOURNAME "Gertrude"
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
    int count;
    count = MAX;
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    clrscr();
    printf("count     == %d\n", count);
    printf("MAX       == %d\n", MAX);
    printf("MYNAME    == %s\n", MYNAME);
    printf("YOURNAME  == %s\n", YOURNAME);
    printf("PI        == %f\n", PI);

    Pause();  /* Wait for Enter key（等待按下 Enter 鍵） */
    return 0; /* "no errors detected"（回傳 0 代表程式正常結束） */
}
