/* Your first C program */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>


void clrscr(void)
{
#ifdef _WIN32
    system("cls"); /* for Windows (32-bit and 64-bit) */
#else
    system("clear"); /* for Unix-like systems such as Linux and macOS */
#endif
}


int Pause(void)
{
    int c;
    printf("\nPress Enter to continue...");
    while ((c = getchar()) != '\n' && c != EOF)
    {
        // discard characters until Enter or EOF
    }
    return c;
}


int main(void)
{
    char name[80] = ""; /* A place to hold input */

    // ▼▼▼ Please type the following code here ▼▼▼
    clrscr();
    puts("What is your name? ");
    if (fgets(name, sizeof(name), stdin) != NULL)
    {
        name[strcspn(name, "\n")] = '\0'; /* Remove trailing newline */
    }
    puts("");
    puts("Your name is:");
    puts(name);
    // ▲▲▲ End of input ▲▲▲

    Pause();  /* Wait for Enter key */
    return 0; /* "no errors detected" */
}
