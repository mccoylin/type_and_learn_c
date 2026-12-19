/* Listing 8-4: Phone number database（電話號碼資料庫） */

#include <stdio.h>
#include <stdlib.h>


// TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
typedef struct tagPhone
{
    char *name;
    char *phone;
} Phone;


Phone database[] =
{
    {"Tom Swan", "717-555-1212"},
    {"Bill Clinton", "201-555-1212"},
    {"Your name", "432-555-1212"},
    {"Another name", "876-555-1212"}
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
    clrscr();

    // TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    int i;
    int limit = sizeof(database) / sizeof(Phone);

    for (i = 0; i < limit; i++)
    {
        puts("");
        puts(database[i].name);
        puts(database[i].phone);
    }
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    Pause();  /* Wait for Enter key（等待按下 Enter 鍵） */
    return 0; /* "no errors detected"（回傳 0 代表程式正常結束） */
}
