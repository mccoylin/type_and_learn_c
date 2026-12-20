/* Listing 11-1: Directory Functions（目錄與檔案操作函式） */

#include <stdio.h>
#include <stdlib.h>
#include "Pause.h"
#include "clrscr.h"


int main(void)
{
    clrscr();

    // Define a file pointer and result variable（宣告檔案指標與結果變數）
    // TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    FILE *fp;
    int ioresult;
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    // Create a temporary file named temp.$$$（建立暫存檔 temp.$$$）
    // TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    fp = fopen("temp.$$$", "w");
    if (!fp)
    {
        puts("Error creating file");
        exit(1);
    }
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    // Close the temporary file（關閉暫存檔）
    // TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    fclose(fp);
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    // Rename temp.$$$ to newtemp.$$$（將 temp.$$$ 重新命名為 newtemp.$$$）
    // TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    ioresult = rename("temp.$$$", "newtemp.$$$");
    if (ioresult != 0)
    {
        puts("Error renaming file");
        exit(2);
    }
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    // Delete newtemp.$$$ from the directory（從目錄刪除 newtemp.$$$）
    // TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    ioresult = remove("newtemp.$$$");
    if (ioresult != 0)
    {
        puts("Error removing file");
        exit(3);
    }
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    // Display final message（顯示完成訊息）
    puts("All file operations completed");

    Pause();  /* Wait for Enter key（等待按下 Enter 鍵） */
    return 0; /* "no errors detected"（回傳 0 代表程式正常結束） */
}
