/* clrscr.c - Clear screen function implementation（清除螢幕函式實作） */

#include <stdlib.h>
#include "clrscr.h"

void clrscr(void)
{
#ifdef _WIN32
    system("cls"); /* for Windows (32-bit and 64-bit)（Windows 系統） */
#else
    system("clear"); /* for Unix-like systems such as Linux and macOS（Linux / macOS 等類 Unix 系統） */
#endif
}
