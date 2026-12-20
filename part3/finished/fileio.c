/* Listing 11-2: File I/O Functions（檔案輸入輸出函式） */

#include <stdio.h>
#include <stdlib.h>
#include "Pause.h"
#include "clrscr.h"


// TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
#define SIZE 100 // Number of values in array（陣列元素個數）

int array[SIZE]; // Array of int values（整數陣列）
// ▲▲▲ End of input（輸入結束） ▲▲▲


int main(void)
{
    clrscr();

    // Define file pointer and other variables（宣告檔案指標與其他變數）
    // TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    FILE *fp;
    size_t ioresult;
    int i;
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    // Fill array with sequential values（填入連續整數 1～SIZE）
    // TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    for (i = 0; i < SIZE; i++)
    {
        array[i] = i + 1;
    }
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    // Create new file in write-binary mode（以二進位寫入模式建立新檔）
    // TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    fp = fopen("data.bin", "w+b");
    if (!fp)
    {
        puts("Error creating DATA.BIN");
        exit(1);
    }
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    // Write the SIZE of the array to the file（將陣列元素個數寫入檔案）
    // TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    int size = SIZE;
    ioresult = fwrite(&size, sizeof(size), 1, fp);
    if (ioresult != 1)
    {
        puts("Error writing size");
        exit(2);
    }
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    // Write the arrayed data to the file（將陣列資料寫入檔案）
    // TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    ioresult = fwrite(array, sizeof(int), SIZE, fp);
    if (ioresult != SIZE)
    {
        puts("Error writing array");
        exit(3);
    }
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    // Close the file（關閉檔案）
    // TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    fclose(fp);
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    // Open the file again, this time for read-binary mode（重新以二進位讀取模式開啟檔案）
    // TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    fp = fopen("data.bin", "rb");
    if (!fp)
    {
        puts("Error opening file for reading");
        exit(4);
    }
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    // Read the number of elements in the file（從檔案讀取元素個數）
    // TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    ioresult = fread(&size, sizeof(size), 1, fp);
    if (ioresult != 1)
    {
        puts("Error reading size");
        exit(5);
    }
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    // Allocate memory to hold that many int values（動態配置足夠存放這些 int 的記憶體）
    // TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    if (size <= 0)
    {
        puts("Invalid array size");
        exit(6);
    }
    int *ip = malloc((size_t)size * sizeof(*ip));
    if (!ip)
    {
        puts("Error allocating memory for array");
        exit(6);
    }
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    // Read the file data into the allocated memory（將檔案資料讀入動態配置的記憶體）
    // TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    ioresult = fread(ip, sizeof(int), (size_t)size, fp);
    if (ioresult != (size_t)size)
    {
        puts("Error reading from file");
        exit(7);
    }
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    // Close the file（關閉檔案）
    // TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    fclose(fp);
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    // Display values read into allocated memory（顯示從檔案讀入的陣列內容）
    // TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    puts("Array values:");
    for (i = 0; i < size; i++)
    {
        printf("%8d", ip[i]);
    }
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    // Free the allocated memory（釋放動態配置的記憶體）
    // TODO: ▼▼▼ Please type the following code here（請在此處輸入以下程式碼） ▼▼▼
    free(ip);
    // ▲▲▲ End of input（輸入結束） ▲▲▲

    Pause();  /* Wait for Enter key（等待按下 Enter 鍵） */
    return 0; /* "no errors detected"（回傳 0 代表程式正常結束） */
}
