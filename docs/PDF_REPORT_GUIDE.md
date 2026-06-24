# PDF 報告製作指南 (使用 Canva)

## 報告結構

你的期末專題 PDF 報告應包含以下部分：

---

## 第 1 頁：封面

**內容:**
- 標題: **學生管理系統 (Student Management System)**
- 副標題: C++ 物件導向程式設計期末專題
- 學號: **4B4G0027**
- 開發日期: 2025年
- 課程: 計算機科學專業
- 大學名稱: [你的大學名稱]

**設計建議:**
- 使用專業的顏色方案 (藍色、白色)
- 添加相關的程式設計圖標
- 保持簡潔清晰

---

## 第 2 頁：項目概述

**內容:**
- 項目名稱
- 開發語言: C++ (C++17標準)
- 核心功能列表:
  - ✓ 類別繼承 (Student → UndergraduateStudent, GraduateStudent)
  - ✓ 檔案讀寫 (loadFromFile, saveToFile)
  - ✓ STL容器使用 (vector, map, string, shared_ptr)
  - ✓ 完整的終端UI系統
  - ✓ 開發迭代文檔

---

## 第 3 頁：類別結構設計

**內容:**
- 類別繼承圖 (推薦使用 UML 圖):
  ```
  Student (基類)
  ├── UndergraduateStudent (本科生)
  │   - year: int
  │   - dormitory: string
  └── GraduateStudent (研究生)
      - advisor: string
      - researchTopic: string
      - expectedGraduationYear: int
  ```

- 主要虛擬函數:
  - displayInfo()
  - getStudentType()
  - toFileFormat()
  - fromFileFormat()

---

## 第 4 頁：功能說明

### 1. 新增學生
![截圖: 新增學生菜單]
- 支持添加本科生和研究生
- 自動檢查重複ID
- 驗證輸入數據

### 2. 顯示全部學生
![截圖: 顯示所有學生]
- 列出系統中的所有學生
- 按類型分類顯示

### 3. 搜尋功能
![截圖: 搜尋菜單]
- 按ID搜尋 (精確匹配)
- 按名字搜尋 (模糊匹配)
- 按專業搜尋

### 4. 統計功能
![截圖: 統計資訊]
- 總學生數
- 本科生/研究生數量
- 平均GPA

### 5. 排序功能
- 按名字 A-Z 排序
- 按 GPA 高到低 排序

### 6. 編輯與刪除
- 修改學生信息
- 刪除學生記錄

---

## 第 5 頁：執行截圖與說明

### 截圖 1: 主菜單
```
╔════════════════════════════════════════════════════════════╗
║          Student Management System (v1.0)                 ║
║     A C++ Project Showcasing OOP & File I/O Features      ║
╚════════════════════════════════════════════════════════════╝

┌─────────── Main Menu ───────────┐
│ 1. Add New Student              │
│ 2. Display All Students         │
│ 3. Search Student               │
│ 4. Edit Student Information     │
│ 5. Delete Student               │
│ 6. Statistics                   │
│ 7. Sort Students                │
│ 8. Save & Load Data             │
│ 9. Exit Program                 │
└─────────────────────────────────┘
```

**說明**: 完整的菜單驅動UI系統，支持9個主要功能。

### 截圖 2: 學生列表
顯示 8 名示例學生（4 名本科生，4 名研究生）的完整信息。

### 截圖 3: 統計功能
```
┌────────────────────────────────────┐
│ Total Students:                  8 │
│ Undergraduate:                   4 │
│ Graduate:                        4 │
│ Average GPA:                  3.82 │
└────────────────────────────────────┘
```

### 截圖 4: 搜尋結果
顯示按ID搜尋的結果（以學生 G001 為例）。

---

## 第 6 頁：技術實現細節

### 核心技術:
1. **OOP 設計**
   - 類別繼承
   - 多態性 (虛擬函數)
   - 封裝 (public/protected/private)

2. **STL 應用**
   - vector: 儲存學生集合
   - map: 快速查找索引
   - string: 文本處理
   - smart_ptr (shared_ptr): 記憶體管理

3. **檔案 I/O**
   - 讀檔: ifstream
   - 寫檔: ofstream
   - 自訂文本格式

4. **UI 設計**
   - 終端菜單系統
   - 用戶友好的提示
   - 跨平台支持

---

## 第 7 頁：編譯與執行

### 編譯步驟:
```bash
mkdir build
cd build
cmake ..
cmake --build .
```

### 執行程式:
```bash
bin/StudentManagementSystem.exe  # Windows
./bin/StudentManagementSystem    # Linux/Mac
```

### 系統需求:
- C++17 編譯器
- CMake 3.10+
- Windows / Linux / macOS

---

## 第 8 頁：開發過程與迭代

| 迭代 | 時間 | 內容 | 狀態 |
|------|------|------|------|
| 1 | Week 1 | 基類設計 | ✓ |
| 2 | Week 2 | 派生類實現 | ✓ |
| 3 | Week 3 | 管理系統 | ✓ |
| 4 | Week 4 | 檔案操作 | ✓ |
| 5 | Week 5 | UI系統 | ✓ |
| 6 | Week 6 | 測試優化 | ✓ |

---

## 第 9 頁：GitHub 信息

### 倉庫地址:
```
https://github.com/[你的用戶名]/StudentManagementSystem
```

### 項目結構:
```
StudentManagementSystem/
├── include/              # 頭文件
├── src/                  # 源代碼
├── data/                 # 資料檔案
├── docs/                 # 文檔
├── CMakeLists.txt       # 編譯配置
└── README.md            # 項目說明
```

### 主要文件:
- `Student.h/cpp`: 基類實現
- `UndergraduateStudent.h/cpp`: 本科生派生類
- `GraduateStudent.h/cpp`: 研究生派生類
- `StudentManager.h/cpp`: 管理系統
- `main.cpp`: 主程序和UI

---

## 第 10 頁：結論與展望

### 項目成果:
✓ 完整實現C++物件導向設計  
✓ 掌握STL容器和算法  
✓ 實現檔案I/O操作  
✓ 開發完整的終端應用  
✓ 編寫規範的項目文檔  

### 未來改進方向:
- 添加GUI界面 (Qt/wxWidgets)
- 集成數據庫後端 (SQLite)
- 實現用戶認證系統
- 支持資料匯出 (CSV/PDF)

---

## 使用 Canva 製作 PDF 的步驟

### 1. 訪問 Canva
- 開啟 https://www.canva.com/
- 登錄或註冊帳號

### 2. 創建新設計
- 點擊「Create a design」
- 搜索「Presentation」或「Letter」
- 選擇合適的模板

### 3. 添加內容
- 每個頁面添加一個新幻燈片
- 添加文本、圖片和代碼截圖
- 調整版面和設計

### 4. 上傳截圖
- 點擊「Upload an image」
- 上傳程序執行的截圖
- 調整大小和位置

### 5. 下載 PDF
- 點擊「Download」
- 選擇「PDF」格式
- 文件名: `4B4G0027.pdf`

---

## 命名規則

**PDF 檔案名稱**: `4B4G0027.pdf`  
**學號**: 4B4G0027

---

## 提交檢查清單

- [ ] PDF 已製作完成
- [ ] 包含所有 10 頁內容
- [ ] 包含功能說明和截圖
- [ ] 包含 GitHub 倉庫地址
- [ ] 檔案名稱為 `4B4G0027.pdf`
- [ ] 上傳至 Flipclass

---

## 聯繫與支持

如有任何問題，請參考項目的 README.md 和 SPECIFICATION.md 文件。

