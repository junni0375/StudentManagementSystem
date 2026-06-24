# Student Management System - 開發日誌

## 開發迭代記錄

### 迭代 1: 項目初始化與基類設計 (Week 1)
**日期**: 2024/12/01  
**狀態**: ✅ 完成

#### 任務清單
- ✅ 創建項目結構
- ✅ 設計 Student 基類
- ✅ 定義基本屬性 (studentID, name, major, gpa, enrollmentYear)
- ✅ 實現 Getter/Setter 方法
- ✅ 定義虛擬函數接口

#### 關鍵決策
- 使用虛擬函數實現多態
- 採用頭文件與實現文件分離
- 使用 std::string 處理文本

---

### 迭代 2: 派生類實現 (Week 2)
**日期**: 2024/12/08  
**狀態**: ✅ 完成

#### 任務清單
- ✅ 實現 UndergraduateStudent 類
  - 添加 year (1-4) 和 dormitory 屬性
  - 覆蓋虛擬函數
- ✅ 實現 GraduateStudent 類
  - 添加 advisor, researchTopic, expectedGraduationYear
  - 覆蓋虛擬函數
- ✅ 測試多態行為

#### 技術亮點
- 使用 override 關鍵字確保虛擬函數覆蓋
- 實現自訂的 toFileFormat 和 fromFileFormat 方法
- 保持代碼的擴展性

---

### 迭代 3: 管理系統實現 (Week 3)
**日期**: 2024/12/15  
**狀態**: ✅ 完成

#### 任務清單
- ✅ 設計 StudentManager 類架構
- ✅ 實現 CRUD 操作
  - addStudent(): 添加學生，檢查重複
  - removeStudent(): 刪除學生，更新索引
  - findStudent(): 按 ID 查找
- ✅ 實現查詢功能
  - findByMajor(): 按專業查詢
  - findByName(): 按名字模糊查詢
- ✅ 實現統計功能
  - getTotalStudents()
  - getAverageGPA()
  - getUndergraduateCount()
  - getGraduateCount()

#### STL 容器使用
- `vector<shared_ptr<Student>>`: 存儲學生
- `map<string, int>`: ID 索引映射 (O(log n) 查詢)
- `shared_ptr<T>`: 自動記憶體管理
- `algorithm::sort`: 排序功能

---

### 迭代 4: 檔案操作實現 (Week 4)
**日期**: 2024/12/22  
**狀態**: ✅ 完成

#### 任務清單
- ✅ 實現 loadFromFile()
  - 讀取 data/students.txt
  - 解析不同學生類型
  - 自動創建相應對象
- ✅ 實現 saveToFile()
  - 將所有學生寫入檔案
  - 保持格式一致性
  - 錯誤處理
- ✅ 測試資料持久化

#### 檔案格式
```
UNDERGRAD|ID|Name|Major|GPA|Year|Dormitory
GRAD|ID|Name|Major|GPA|EnrollYear|Advisor|Topic|GradYear
```

---

### 迭代 5: 終端 UI 設計與實現 (Week 5)
**日期**: 2024/12/29  
**狀態**: ✅ 完成

#### 任務清單
- ✅ 設計主菜單結構
- ✅ 實現 9 個子菜單
  1. addStudentMenu() - 交互式新增學生
  2. displayAllStudents() - 列出全部
  3. searchStudentMenu() - 多維搜尋
  4. editStudentMenu() - 編輯功能
  5. deleteStudentMenu() - 刪除確認
  6. statisticsMenu() - 統計顯示
  7. sortMenu() - 排序選項
  8. saveLoadMenu() - 資料管理
  9. Exit - 安全退出
- ✅ 美化輸出格式 (使用 UTF-8 框)
- ✅ 添加用戶提示信息

#### UI 特性
- 清屏功能 (跨平台)
- 貨幣化邊框 (╔═╗║╚═╝)
- 提示符 (✓ ✗)
- 格式化輸出 (setw, setprecision)

---

### 迭代 6: 測試與優化 (Week 6)
**日期**: 2025/01/05  
**狀態**: ✅ 完成

#### 測試場景
- ✅ 添加不同類型學生
- ✅ 重複 ID 檢測
- ✅ 各項搜尋功能
- ✅ 排序正確性
- ✅ 檔案讀寫
- ✅ 邊界情況

#### 優化內容
- 優化查詢性能 (使用 map 索引)
- 改進錯誤提示
- 增強代碼可讀性
- 添加註釋

---

## 技術亮點總結

### 1. OOP 設計
- ✅ 類別繼承 (3 層)
- ✅ 虛擬函數多態
- ✅ 訪問控制 (protected/private)
- ✅ 構造函數重載

### 2. STL 應用
- ✅ 容器: vector, map
- ✅ 智能指針: shared_ptr
- ✅ 算法: sort, find
- ✅ 字符串: string

### 3. 檔案 I/O
- ✅ ifstream 讀檔
- ✅ ofstream 寫檔
- ✅ 自訂文本格式
- ✅ 錯誤處理

### 4. 用戶交互
- ✅ 菜單驅動界面
- ✅ 輸入驗證
- ✅ 交互式設計
- ✅ 清晰的提示

---

## 已知問題與改進方向

### 當前限制
- 只支持文本檔案存儲
- 沒有用戶認證系統
- UI 僅限終端環境

### 未來改進
- [ ] 添加數據庫支持
- [ ] 實現 GUI 界面
- [ ] 添加用戶賬戶系統
- [ ] 支持資料導出 (CSV/PDF)
- [ ] 添加日期/時間戳
- [ ] 實現備份功能

---

## 編譯與執行

### CMake 編譯
```bash
mkdir build
cd build
cmake ..
cmake --build .
```

### 執行程式
```bash
./bin/StudentManagementSystem
```

---

## 學習成果

通過本項目的開發，學生獲得了以下能力：
1. **OOP 設計**: 理解和實踐類別繼承、多態、封裝
2. **STL 應用**: 掌握常用容器和算法
3. **檔案操作**: 實現資料持久化
4. **UI 設計**: 創建實用的用戶界面
5. **軟件工程**: 迭代開發流程和文檔編寫

---

## 版本歷史

| 版本 | 日期 | 更新內容 |
|------|------|---------|
| 1.0 | 2025/01 | 初始版本，所有功能完成 |

---

**最後更新**: 2025-01-05

