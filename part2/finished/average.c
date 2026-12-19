/* Average values in an array */

#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 14
long data[SIZE];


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


main()
{
  int i;
  long total = 0, average;

  clrscr();
  randomize();
  for (i = 0; i < SIZE; i++)
    data[i] = rand();

  printf("\nArray of values:\n\n");
  for (i = 0; i < SIZE; i++)
    printf("%2d: %ld\n", i, data[i]);

  for (i = 0; i < SIZE; i++)
    total += data[i];
  average = total / SIZE;

  printf("\nTotal ............. %ld\n", total);
  printf("Number of values .. %d\n", SIZE);
  printf("Average value ..... %ld\n", average);

  Pause();
  return 0;
}
