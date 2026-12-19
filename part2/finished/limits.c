/* Listing 4-5: Limits（資料型別範圍與大小限制） */

#include <stdio.h>
#include <stdlib.h>
#include <limits.h>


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


void print(const char *s, size_t size, long min, unsigned long max)
{
    printf("%-15s %4zu %22ld  %lu\n", s, size, min, max);
}
 

int main(void)
{
    clrscr();

    // TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    puts("C Data Types and Sizes\n");
    puts("=================================================================");
    puts("Type            Size                Minimum  Maximum");
    puts("=================================================================\n");

    print("char", sizeof(char), CHAR_MIN, CHAR_MAX);
    print("signed char", sizeof(signed char), SCHAR_MIN, SCHAR_MAX);
    print("unsigned char", sizeof(unsigned char), 0, UCHAR_MAX);
    print("short", sizeof(short), SHRT_MIN, SHRT_MAX);
    print("unsigned short", sizeof(unsigned short), 0, USHRT_MAX);
    print("int", sizeof(int), INT_MIN, INT_MAX);
    print("unsigned int", sizeof(unsigned int), 0, UINT_MAX);
    print("long", sizeof(long), LONG_MIN, LONG_MAX);
    print("unsigned long", sizeof(unsigned long), 0, ULONG_MAX);
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    Pause();  /* Wait for Enter key（等待按下 Enter 鍵） */
    return 0; /* "no errors detected"（回傳 0 代表程式正常結束） */
}
