/* Listing 9-5: Sort an array（陣列排序） */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 50 // Number of elements in array


void QuickSort(int a[], int l, int r)
{
    int i, j, x, t;

    i = l;
    j = r;
    x = a[(l + r) / 2];
    do
    {
        while (a[i] < x)
        {
            i++;
        }
        while (x < a[j])
        {
            j--;
        }
        if (i <= j)
        {
            t = a[i];
            a[i] = a[j];
            a[j] = t;
            i++;
            j--;
        }
    } while (i <= j);

    if (l < j)
    {
        QuickSort(a, l, j);
    }
    if (i < r)
    {
        QuickSort(a, i, r);
    }
}


// TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
void Sort(int fa[], int numItems)
{
    QuickSort(fa, 0, numItems - 1);
}

void ShowArray(int fa[], int numItems)
{
    int i;

    puts("");
    for (i = 0; i < numItems; i++)
    {
        printf("%8d, ", fa[i]);
    }
}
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
    int farray[SIZE];
    int i;

    srand((unsigned int)time(NULL));
    for (i = 0; i < SIZE; i++)
    {
        farray[i] = rand();
    }
    puts("\nUnsorted array:");
    ShowArray(farray, SIZE);
    Pause();
    Sort(farray, SIZE);
    puts("\nSorted array:");
    ShowArray(farray, SIZE);

    // ▲▲▲ End of input（輸入結束） ▲▲▲

    Pause();  /* Wait for Enter key（等待按下 Enter 鍵） */
    return 0; /* "no errors detected"（回傳 0 代表程式正常結束） */
}
