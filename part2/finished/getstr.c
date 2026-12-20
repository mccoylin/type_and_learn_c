/* Listing 9-2: GetString function（自訂字串輸入函式 GetString） */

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


// TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
void GetString(char *s, int size)
{
    int i = 0;
    int c = 0;

    if (size <= 0)
    {
        return;
    }

    while (--size > 0)
    {
        c = getchar();
        if (c == EOF || c == '\n')
        {
            break;
        }
        s[i++] = (char)c;
    }
    s[i] = '\0';

    /* Discard remaining characters on the line if buffer filled up */
    /* 若緩衝區已滿且尚未讀到換行，丟棄該行剩餘字元（取代非標準的 fflush(stdin)） */
    while (c != '\n' && c != EOF)
    {
        c = getchar();
    }
}
// ▲▲▲ End of input（輸入結束） ▲▲▲


int main(void)
{
    clrscr();

    // TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    char s1[11];
    char s2[21];

    puts("Enter a 10-character string:");
    GetString(s1, sizeof(s1));
    puts("Enter a 20-character string:");
    GetString(s2, sizeof(s2));

    puts("");
    puts("Here are your two strings:");
    puts(s1);
    puts(s2);
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    Pause();  /* Wait for Enter key（等待按下 Enter 鍵） */
    return 0; /* "no errors detected"（回傳 0 代表程式正常結束） */
}
