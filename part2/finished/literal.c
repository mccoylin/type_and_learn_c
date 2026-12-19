/* Listing 4-2: Literal Constants（字面常數） */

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

    const char *char3 = "\u00B1";  // CP437 0xF1 == '±'
    // TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    int int1, int2;
    long long1, long2;
    float float1, float2;
    char char1, char2;

    int1 = 99;
    int2 = 0xFF01;

    long1 = -68741L;
    long2 = 0xFFFF0001UL;

    float1 = 3.14159f;
    float2 = 1.5E04;

    char1 = 'C';
    char2 = 15;
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    printf("int1 == %d\n", int1);
    printf("int2 == %#x\n", int2);
    printf("long1 == %ld\n", long1);
    printf("long2 == %lx\n", long2);
    printf("float1 == %f\n", float1);
    printf("float2 == %E\n", float2);
    printf("char1 == %c\n", char1);
    printf("char2 == %d\n", char2);
    printf("char3 == %s\n", char3);     // char3 == '±', requires UTF-8 to display（現在需 UTF-8 編碼才印得出來）

    Pause();  /* Wait for Enter key（等待按下 Enter 鍵） */
    return 0; /* "no errors detected"（回傳 0 代表程式正常結束） */
}
