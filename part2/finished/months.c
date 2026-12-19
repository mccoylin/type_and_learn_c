/* Listing 7-1: Enumerated Constants（列舉常數） */

#include <stdio.h>
#include <stdlib.h>


// TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
enum Months 
{   
    Jan, Feb, Mar, Apr, May, Jun, 
    Jul, Aug, Sep, Oct, Nov, Dec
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
    // TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    enum Months month;
    int day;
    int year;

    month = Aug;
    day = 12;
    year = 2027;

    clrscr();
    printf("Date is: ");

    switch (month)
    {
        case Jan:
            printf("January");
            break;

        case Feb:
            printf("February");
            break;

        case Mar:
            printf("March");
            break;

        case Apr:
            printf("April");
            break;

        case May:
            printf("May");
            break;

        case Jun:
            printf("June");
            break;

        case Jul:
            printf("July");
            break;

        case Aug:
            printf("August");
            break;

        case Sep:
            printf("September");
            break;

        case Oct:
            printf("October");
            break;

        case Nov:
            printf("November");
            break;

        case Dec:
            printf("December");
            break;
    }

    printf(" %d, %d\n", day, year);
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    Pause();  /* Wait for Enter key（等待按下 Enter 鍵） */
    return 0; /* "no errors detected"（回傳 0 代表程式正常結束） */
}
