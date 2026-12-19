/* Listing 6-1: if-else（條件判斷 if-else） */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>


int GetInt(void)
{
    char answer[80] = "";

    printf("Enter a value between 10 and 20: ");
    if (fgets(answer, (int)sizeof(answer), stdin) == NULL)
    {
        return 0;
    }
    if (strchr(answer, '\n') == NULL)
    {
        int c;
        while ((c = getchar()) != '\n' && c != EOF)
        {
            // discard remaining input on the line
            // 丟棄該行剩餘的輸入內容
        }
    }
    return (int)strtol(answer, NULL, 10);
}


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
    int v = GetInt();
    if ((v < 10) || (v > 20))
    {
        puts("Error: v is out of range!");
    }
    else
    {
        puts("Thank you.");
    }
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    Pause();  /* Wait for Enter key（等待按下 Enter 鍵） */
    return 0; /* "no errors detected"（回傳 0 代表程式正常結束） */
}
