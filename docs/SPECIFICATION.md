# Student Management System - 規格說明文件

## 1. 項目概述

**項目名稱**: 學生管理系統  
**項目簡稱**: SMS (Student Management System)  
**開發語言**: C++17  
**開發環境**: Visual Studio Code / CMake / Windows/Linux

本項目是一個展示C++物件導向程式設計特性的完整學生管理系統。系統實現了類別繼承、檔案讀寫、STL容器使用以及完整的終端使用者介面。

---

## 2. 核心功能需求

### 2.1 類別繼承結構
- ✅ **基類 (Student)**: 定義學生的基本屬性和方法
- ✅ **派生類1 (UndergraduateStudent)**: 本科生類，包含年級和宿舍資訊
- ✅ **派生類2 (GraduateStudent)**: 研究生類，包含指導教授和研究課題資訊
- ✅ **多態性**: 使用虛擬函數實現多態行為

### 2.2 檔案讀寫功能
- ✅ **讀檔** (loadFromFile): 從 `data/students.txt` 讀取學生資料
- ✅ **寫檔** (saveToFile): 將學生資料保存到 `data/students.txt`
- ✅ **自訂格式**: 使用管道符號分隔的文本格式存儲
  - UNDERGRAD|ID|Name|Major|GPA|Year|Dormitory
  - GRAD|ID|Name|Major|GPA|EnrollYear|Advisor|ResearchTopic|GraduationYear

### 2.3 STL容器使用
- ✅ **std::vector<std::shared_ptr<Student>>**: 儲存學生集合
- ✅ **std::map<std::string, int>**: 快速查找索引
- ✅ **std::string**: 字符串處理
- ✅ **std::shared_ptr**: 智能指針管理
- ✅ **std::algorithm**: 排序算法 (std::sort)

### 2.4 終端使用者介面 (TUI)
提供完整的命令行菜單系統：
1. 新增學生
2. 顯示全部學生
3. 搜尋學生 (按ID、姓名、專業)
4. 編輯學生資訊
5. 刪除學生
6. 統計資訊
7. 排序學生
8. 儲存與加載資料
9. 程式退出

---

## 3. 開發架構

### 3.1 檔案結構
```
StudentManagementSystem/
├── include/
│   ├── Student.h
│   ├── UndergraduateStudent.h
│   ├── GraduateStudent.h
│   └── StudentManager.h
├── src/
│   ├── main.cpp
│   ├── Student.cpp
│   ├── UndergraduateStudent.cpp
│   ├── GraduateStudent.cpp
│   └── StudentManager.cpp
├── data/
│   └── students.txt
├── docs/
│   ├── SPECIFICATION.md (本文件)
│   └── DEVELOPMENT_LOG.md
├── CMakeLists.txt
└── README.md
```

### 3.2 類別設計

#### Student (基類)
```cpp
class Student {
protected:
    std::string studentID;
    std::string name;
    std::string major;
    double gpa;
    int enrollmentYear;
public:
    virtual void displayInfo() const;
    virtual std::string getStudentType() const;
    virtual std::string toFileFormat() const;
    virtual void fromFileFormat(std::string data);
    // ... getters and setters
};
```

#### UndergraduateStudent (派生類)
```cpp
class UndergraduateStudent : public Student {
private:
    int year;           // 1-4 年級
    std::string dormitory;
public:
    // override virtual methods
};
```

#### GraduateStudent (派生類)
```cpp
class GraduateStudent : public Student {
private:
    std::string advisor;
    std::string researchTopic;
    int expectedGraduationYear;
public:
    // override virtual methods
};
```

---

## 4. 開發迭代過程

### 迭代 1: 基礎類別結構 (Week 1)
- [ ] 設計 Student 基類
- [ ] 實現基本屬性和方法
- [ ] 定義虛擬函數介面

### 迭代 2: 派生類實現 (Week 2)
- [ ] 實現 UndergraduateStudent
- [ ] 實現 GraduateStudent
- [ ] 測試多態性

### 迭代 3: 管理系統 (Week 3)
- [ ] 實現 StudentManager 類
- [ ] 實現 CRUD 操作
- [ ] 設計查詢功能

### 迭代 4: 檔案操作 (Week 4)
- [ ] 實現 loadFromFile()
- [ ] 實現 saveToFile()
- [ ] 測試數據持久化

### 迭代 5: 使用者介面 (Week 5)
- [ ] 設計主菜單
- [ ] 實現各功能菜單
- [ ] 美化輸出格式

### 迭代 6: 測試與優化 (Week 6)
- [ ] 系統整合測試
- [ ] 邊界情況測試
- [ ] 性能優化

---

## 5. 功能詳細說明

### 5.1 新增學生
- 輸入學生基本資訊
- 選擇學生類型 (本科/研究生)
- 輸入類型特定資訊
- 自動檢查重複ID

### 5.2 搜尋功能
- **按ID搜尋**: 精確匹配
- **按姓名搜尋**: 模糊匹配
- **按專業搜尋**: 精確匹配

### 5.3 排序功能
- **按姓名排序**: A-Z 字母順序
- **按GPA排序**: 高到低 (降序)

### 5.4 統計功能
- 總學生數
- 本科生數量
- 研究生數量
- 平均 GPA

### 5.5 資料持久化
- 自動加載上次保存的資料
- 退出時自動保存
- 支持手動保存/加載

---

## 6. 編譯與執行

### 使用 CMake 編譯
```bash
cd StudentManagementSystem
mkdir build
cd build
cmake ..
cmake --build .
```

### 執行程式
```bash
# Windows
bin/StudentManagementSystem.exe

# Linux/Mac
./bin/StudentManagementSystem
```

---

## 7. 技術特點

- ✅ **OOP 設計**: 完整的類別繼承和多態實現
- ✅ **STL 應用**: 向量、映射、智能指針、算法
- ✅ **檔案 I/O**: 文本檔案讀寫操作
- ✅ **使用者介面**: 美觀的終端菜單系統
- ✅ **代碼組織**: 頭文件分離，模塊化設計
- ✅ **錯誤處理**: 異常情況檢測和提示

---

## 8. 系統需求

- C++ 編譯器 (支持 C++17)
- CMake 3.10 或更高版本
- 操作系統: Windows / Linux / macOS

---

## 9. 作者資訊

**學號**: 4B4G0027  
**開發日期**: 2024-2025  
**版本**: 1.0

---

## 10. 附註

本項目作為大學計算機科學專業期末專題，展示了：
1. 物件導向程式設計原則
2. C++ 標準庫的實際應用
3. 檔案輸入/輸出操作
4. 實際項目開發流程

通過這個項目，學生可以理解和實踐 C++ 中的核心概念。
