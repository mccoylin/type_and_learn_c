/* Listing 9-1: Find length of string（計算字串長度） */

#include <stdio.h>
#include <stdlib.h>


// TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
#define STRING_CONSTANT "Constant comment"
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


// TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
int Length(char *s)
{
    if (!s)
    {
        return 0;
    }
    char *t = s;
    while (*t != '\0')
    {
        t++;
    }
    return (int)(t - s);
}


void ShowLength(char *s)
{
    puts("");
    if (s)
    {
        puts(s);
    }
    else
    {
        puts("<null string>");
    }
    printf(" length == %d\n", Length(s));
}
// ▲▲▲ End of input（輸入結束） ▲▲▲


int main(void)
{
    clrscr();

    // TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    char MyName[] = "Tom Swan";
    char YourName[] = "Insert your name here";
    char *p = NULL;

    ShowLength("Abcdefghijklmnopqrstuvwxyz");
    ShowLength(MyName);
    ShowLength(YourName);
    ShowLength(STRING_CONSTANT);
    ShowLength(p);
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    Pause();  /* Wait for Enter key（等待按下 Enter 鍵） */
    return 0; /* "no errors detected"（回傳 0 代表程式正常結束） */
}
