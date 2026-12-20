/* More On Main（配合 Listing 10 章節：命令列引數 Command-line arguments）*/

#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>
#include "Pause.h"
#include "clrscr.h"


int main(int argc, char *argv[])
{
    clrscr();

    // TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼

    // ▲▲▲ End of input（輸入結束） ▲▲▲

    Pause();  /* Wait for Enter key（等待按下 Enter 鍵） */
    return 0; /* "no errors detected"（回傳 0 代表程式正常結束） */
}
