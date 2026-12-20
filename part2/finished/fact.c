/* Listing 6-6: Factorial calculation（階乘計算） */

#include <stdio.h>
#include <stdlib.h>


int main(void)
{
    // TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    int value = 0;
    double result;
    char answer[128];

    while (value >= 0)
    {
        printf("Value? (-1 to quit) ");
        if (fgets(answer, (int)sizeof(answer), stdin) == NULL)
        {
            break;
        }
        value = atoi(answer);
        if (value >= 0)
        {
            result = 1;
            while (value > 0)
            {
                result *= value;
                value--;
            }
            printf("Factorial = %f\n", result);
        }
    }
    // ▲▲▲ End of input（輸入結束） ▲▲▲
    return 0;
}
