/* Listing 1-2: Your second C program（你的第二個 C 程式） */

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


float GetFloat(void)
{
    char buffer[80] = "";
    if (fgets(buffer, (int)sizeof(buffer), stdin) == NULL)
    {
        return 0.0f;
    }

    if (strchr(buffer, '\n') == NULL)
    {
        int c;
        while ((c = getchar()) != '\n' && c != EOF)
        {
            // discard remaining input on the line
            // 丟棄該行剩餘的輸入內容
        }
    }
    return strtof(buffer, NULL);
}


int main(void)
{
    // TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    float amount, discount, result;

    clrscr();
    printf("Enter amount (ex. 123.45): ");
    amount = GetFloat();
    discount = 1.0f;
    while (discount >= 1.0f)
    {
        printf("Enter discount rate (ex. 0.15): ");
        discount = GetFloat();
        if (discount >= 1.0f)
        {
            puts("Error: discount must be less than 1.0");
        }
    }
    result = amount - (amount * discount);
    printf("Discounted amount == %.2f\n", result);
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    Pause();  /* Wait for Enter key（等待按下 Enter 鍵） */
    return 0; /* "no errors detected"（回傳 0 代表程式正常結束） */
}
