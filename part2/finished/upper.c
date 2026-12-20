/* Listing 9-4: Uppercase String Function（字串轉大寫函式） */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>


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
void GetString(char *s, int size)
{
    int i = 0;
    char c;

    while (--size > 0)
    {
        c = getchar();
        if (c == EOF || c == '\n')
        {
            size = 0;
        }
        else
        {
            s[i++] = c;
        }
    }
    s[i] = '\0';
    fflush(stdin);
}


void Upper(char *s)
{
    int i;
    char c;

    if (!s)
    {
        return;
    }

    for (i = 0; i < strlen(s); i++)
    {
        c = s[i];
        if ('a' <= c && c <= 'z')
        {
            c -= 32;
            s[i] = c;
        }
    }
}
// ▲▲▲ End of input（輸入結束） ▲▲▲


int main(void)
{
    clrscr();

    // TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    char input[80];

    puts("Enter a string:");
    GetString(input, sizeof(input));

    puts("\nYour original string is:");
    puts(input);

    Upper(input);

    puts("\nAfter calling Upper, the string is:");
    puts(input);
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    Pause();  /* Wait for Enter key（等待按下 Enter 鍵） */
    return 0; /* "no errors detected"（回傳 0 代表程式正常結束） */
}
