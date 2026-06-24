# Student Management System - README

## 概述

這是一個功能完整的學生管理系統，展示了 C++ 中的物件導向程式設計、檔案 I/O 操作和 STL 容器的實際應用。

## 功能特性

### 核心功能
- 📚 **學生管理**: 新增、修改、刪除、查詢學生資訊
- 🔍 **智能搜尋**: 支持按 ID、姓名、專業搜尋
- 📊 **統計分析**: 生成學生統計資訊
- 💾 **資料持久化**: 自動保存和加載學生資料
- 🎯 **多維排序**: 按姓名或 GPA 排序

### 技術特點
- ✅ **類別繼承**: Student (基類) → UndergraduateStudent, GraduateStudent (派生類)
- ✅ **多態設計**: 虛擬函數實現動態行為
- ✅ **STL 容器**: vector, map, smart_ptr
- ✅ **檔案操作**: 文本檔案讀寫
- ✅ **終端 UI**: 完整的菜單系統

## 專案結構

```
StudentManagementSystem/
├── include/              # 頭文件目錄
│   ├── Student.h        # 基類定義
│   ├── UndergraduateStudent.h
│   ├── GraduateStudent.h
│   └── StudentManager.h  # 管理類定義
├── src/                 # 源代碼目錄
│   ├── main.cpp        # 主程序和 UI
│   ├── Student.cpp
│   ├── UndergraduateStudent.cpp
│   ├── GraduateStudent.cpp
│   └── StudentManager.cpp
├── data/               # 資料目錄
│   └── students.txt   # 學生資料檔案
├── docs/              # 文檔目錄
│   └── SPECIFICATION.md
├── CMakeLists.txt     # 編譯配置
└── README.md          # 本文件
```

## 安裝與編譯

### 需求
- C++17 編譯器
- CMake 3.10+

### 編譯步驟

```bash
# 進入項目目錄
cd StudentManagementSystem

# 創建編譯目錄
mkdir build
cd build

# 生成編譯文件
cmake ..

# 編譯項目
cmake --build .
```

## 使用方法

### 執行程式

```bash
# Windows
bin\StudentManagementSystem.exe

# Linux/macOS
./bin/StudentManagementSystem
```

### 主菜單選項

1. **新增學生**: 輸入學生基本資訊並選擇類型
2. **顯示全部學生**: 列出系統中的所有學生
3. **搜尋學生**: 按 ID、姓名或專業搜尋
4. **編輯學生資訊**: 修改學生的基本資訊
5. **刪除學生**: 從系統中移除學生記錄
6. **統計資訊**: 查看學生統計數據
7. **排序學生**: 按姓名或 GPA 排序
8. **儲存與加載**: 管理資料檔案
9. **退出程式**: 保存資料並退出

## 資料格式

學生資料以文本格式存儲在 `data/students.txt`，使用管道符 (`|`) 分隔：

### 本科生格式
```
UNDERGRAD|ID|Name|Major|GPA|EnrollmentYear|Year|Dormitory
```

### 研究生格式
```
GRAD|ID|Name|Major|GPA|EnrollmentYear|Advisor|ResearchTopic|GraduationYear
```

### 示例
```
UNDERGRAD|U001|John Smith|Computer Science|3.8|2022|3|Dormitory A
GRAD|G001|Alice Brown|Information Science|3.9|2020|Dr. Johnson|Machine Learning|2025
```

## 類別設計

### 類別層次結構

```
Student (基類)
├── UndergraduateStudent (本科生)
└── GraduateStudent (研究生)

StudentManager (管理類)
```

### 虛擬函數
- `displayInfo()`: 顯示學生資訊
- `getStudentType()`: 返回學生類型
- `toFileFormat()`: 轉換為檔案格式
- `fromFileFormat()`: 從檔案格式解析

## 主要方法

### StudentManager 類

```cpp
// CRUD 操作
bool addStudent(std::shared_ptr<Student> student);
bool removeStudent(std::string studentID);
std::shared_ptr<Student> findStudent(std::string studentID);

// 查詢功能
std::vector<std::shared_ptr<Student>> findByMajor(std::string major);
std::vector<std::shared_ptr<Student>> findByName(std::string name);

// 檔案操作
bool loadFromFile();
bool saveToFile();

// 統計功能
int getTotalStudents();
double getAverageGPA();
int getUndergraduateCount();
int getGraduateCount();

// 排序功能
void sortByName();
void sortByGPA();
```

## STL 容器使用

| 容器 | 用途 | 說明 |
|------|------|------|
| `vector<shared_ptr<Student>>` | 儲存學生集合 | 動態管理學生列表 |
| `map<string, int>` | ID 到索引映射 | 快速查找學生 |
| `string` | 字符串處理 | 儲存文本資訊 |
| `shared_ptr<T>` | 智能指針 | 自動記憶體管理 |

## 編譯選項

支持跨平台編譯：
- Windows (MSVC, MinGW)
- Linux (GCC, Clang)
- macOS (Clang)

## 擴展功能建議

- [ ] 添加日期時間功能
- [ ] 實現資料庫後端
- [ ] 添加 GUI 介面
- [ ] 支持資料匯出 (CSV/Excel)
- [ ] 實現使用者認證系統

## 常見問題

**Q: 如何添加更多學生類型？**  
A: 創建新的派生類繼承 Student，並實現虛擬函數。

**Q: 資料會自動保存嗎？**  
A: 是的，退出程式時會自動保存資料到 `data/students.txt`。

**Q: 如何修改資料檔案路徑？**  
A: 在 StudentManager 構造函數中傳入新路徑。

## 技術棧

| 技術 | 版本 |
|------|------|
| C++ | 17 |
| CMake | 3.10+ |
| 標準庫 | STL |

## 許可證

本項目為教育用途開發。

## 作者信息

**學號**: 4B4G0027  
**開發時間**: 2024-2025  
**版本**: 1.0

## 聯繫方式

如有任何問題或建議，歡迎提出 Issue 或 Pull Request。

---

**最後更新**: 2025 年

