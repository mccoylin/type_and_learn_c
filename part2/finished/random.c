/* Listing 9-3: Random Number Generator（亂數產生器） */

#include <stdio.h>
#include <stdlib.h>


// TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
#define M4 10000L     // 10 ^^ 4
#define M8 100000000L // 10 ^^ 8
#define B 31415621L   // Constant multiplier

long seed;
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
long LongMult(long p, long q)
{
    long p1, p0, q1, q0;

    p1 = p / M4;
    p0 = p % M4;
    q1 = q / M4;
    q0 = q % M4;
    return (((p0 * q1 + p1 * q0) % M4) * M4 + p0 * q0) % M8;
}


void RandomInit(long startingSeed)
{
    seed = startingSeed;
}


long RandomInt(void)
{
    seed = (LongMult(seed, B) + 1) % M8;
    return seed;
}


long RandomRange(long r)
{
    return ((RandomInt() / M4) * r) / M4;
}
// ▲▲▲ End of input（輸入結束） ▲▲▲


int main(void)
{
    clrscr();

    // TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    int i;

    puts("\nLinear Congruential Random Number Generator\n");
    RandomInit(1234567L);
    for (i = 0; i < 32; i++)
    {
        printf("%10ld", RandomInt());
    }
    puts("");
    for (i = 0; i < 32; i++)
    {
        printf("%10ld", RandomRange(32768L));
    }
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    Pause();  /* Wait for Enter key（等待按下 Enter 鍵） */
    return 0; /* "no errors detected"（回傳 0 代表程式正常結束） */
}
