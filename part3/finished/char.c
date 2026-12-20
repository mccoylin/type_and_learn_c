/* Listing 11-3: Character I/O Functions（字元輸入輸出函式） */

#include <stdio.h>
#include <string.h>
#include "Pause.h"
#include "clrscr.h"


int main(void)
{
    clrscr();

    // Define character and string variables（宣告字元與字串變數）
    // todo: ▼▼▼ please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    int c;
    char s[256];
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    // Display program title and a blank line（顯示程式標題與空白行）
    // todo: ▼▼▼ please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    puts("Character I/O Demonstrations");
    puts("");
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    // Prompt for a single character and display it（提示輸入單一字元並顯示）
    // todo: ▼▼▼ please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    printf("Enter a character: ");
    c = getc(stdin);
    printf("You typed: %c\n", c);
    int ch;
    while ((ch = getc(stdin)) != '\n' && ch != EOF)
    {
        // discard characters until Enter or EOF
        // 丟棄剩餘字元，直到按下 Enter 或遇到 EOF
    }
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    // Prompt for a string and display it（提示輸入字串並顯示）
    // todo: ▼▼▼ please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    printf("Enter a string: ");
    if (fgets(s, (int)sizeof(s), stdin) != NULL)
    {
        s[strcspn(s, "\n")] = '\0'; // Strip trailing newline（移除結尾換行字元）
        printf("You typed: %s\n", s);
    }
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    Pause();  /* Wait for Enter key（等待按下 Enter 鍵） */
    return 0; /* "no errors detected"（回傳 0 代表程式正常結束） */
}
