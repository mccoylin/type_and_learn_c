# Type and Learn C — 邊做邊學 C 語言

本倉庫改編自 Tom Swan 經典教材《Type and Learn C》(1994)，承襲其 **「邊打邊學（Type Once; Learn Forever）」** 與 **「除錯器即顯微鏡」** 的精神，並將原本的 DOS / Turbo C++ 16 位元環境全面現代化為 **VS Code + MinGW-w64 (GCC) + Git + AI 輔助學習** 。

---

## 原著致敬與原始資源下載（Tom Swan）

理念與範例架構皆致敬並改編自 Tom Swan 先生的著作。原作者已將其歷年著作的原始範例程式碼整理並公開分享：

* **Tom Swan 官方網站**：[https://www.tomswan.com/](https://www.tomswan.com/)
* **Tom Swan GitHub 主頁**：[https://github.com/TomSwan](https://github.com/TomSwan)
* **原書範例程式碼下載（GitHub 倉庫）**：[https://github.com/TomSwan/collections](https://github.com/TomSwan/collections)（內含 `type-and-learn-c.zip`）
* **原書範例程式碼下載（官方網頁目錄）**：[https://tomswan.com/pub/collections/index.html](https://tomswan.com/pub/collections/index.html)
* **《Type and Learn C》數位典藏（Internet Archive）**：[https://archive.org/details/typelearnc0000swan](https://archive.org/details/typelearnc0000swan)

---

## 特色與改編

1. **手打建立肌肉記憶**：每個單元皆提供含 `// TODO ` 標記的半成品與 `shell.c` 實驗外殼，專注輸入核心語法，先看懂結果再拆解原理。
2. **全面採用現代標準 C（C11/C17）**：
   * 副檔名統一為 `.c`，編譯預設開啟 `-Wall -Wextra` 嚴格警告。
   * 移除過時且危險的 `gets()` 與非標準 `<conio.h>`，全面改用安全的 `fgets()` 與跨平台輔助函式。
3. **開箱即用的 VS Code 除錯環境**：本倉庫已預先配置 `.vscode/tasks.json` 與 `.vscode/launch.json`， `git clone` 後直接按 `F5` 即可編譯並啟動 GDB 除錯器。
4. **Git 與 AI 融入日常**：
   * 每個練習完成即進行 `git commit`，並遵循課堂「AI 輔助三不原則」（不直接要完整解答、不盲目複製、不跳過除錯器），將 AI 作為錯誤翻譯機與 Code Reviewer。
   * **預設關閉 AI 自動行內補全**：`.vscode/settings.json` 已預先關閉 Gemini Code Assist 與 GitHub Copilot 的自動行內補全，保留「自己手打建立肌肉記憶」的練習體驗。

---

## 快速開始（Windows 環境）

### 1. 安裝必要工具
* **編譯器與除錯器（Code::Blocks + MinGW）**：
  1. 前往 [Code::Blocks 官網下載頁面](https://www.codeblocks.org/downloads/binaries/)（Windows 版）。
  2. **務必下載檔名包含 `mingw-setup.exe` 的版本**（例如 `codeblocks-25.03mingw-setup.exe` 或最新含 MinGW 版本），並使用預設路徑安裝至 `C:\Program Files\CodeBlocks`。
  3. 將編譯器路徑 `C:\Program Files\CodeBlocks\MinGW\bin` 加入 Windows 系統環境變數 `Path`。
* **編輯器**：安裝 [Visual Studio Code](https://code.visualstudio.com/) 與官方 **C/C++** 擴充套件。
* **版本控制**：安裝 [Git for Windows](https://git-scm.com/)。

### 2. 驗證環境安裝
重新開啟終端機（PowerShell 或 VS Code 內建終端機），輸入以下指令確認皆能正確顯示版本號：
```bash
gcc --version
gdb --version
git --version
```

### 3. 下載本倉庫並開始練習
```bash

git clone [https://github.com/mccoylin/type_and_learn_c.git](https://github.com/mccoylin/type_and_learn_c.git)
cd type_and_learn_c
code .
```

在 VS Code 中開啟任一 `.c` 檔案，按 **`Ctrl + Shift + B`** 可單獨編譯檢查語法，按 **`F5`** 即可編譯並啟動除錯器。
