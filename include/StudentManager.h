#ifndef STUDENTMANAGER_H
#define STUDENTMANAGER_H

#include "Student.h"
#include "UndergraduateStudent.h"
#include "GraduateStudent.h"
#include <vector>
#include <map>
#include <memory>
#include <string>

// 使用STL容器和智能指針的學生管理系統
class StudentManager {
private:
    std::vector<std::shared_ptr<Student>> students;
    std::map<std::string, int> studentIDIndex;  // ID -> vector index mapping
    std::string dataFilePath;

public:
    StudentManager(std::string filePath = "data/students.txt");
    ~StudentManager();

    // 學生操作 (CRUD)
    bool addStudent(std::shared_ptr<Student> student);
    bool removeStudent(std::string studentID);
    std::shared_ptr<Student> findStudent(std::string studentID) const;
    void displayAllStudents() const;
    
    // 查詢功能
    std::vector<std::shared_ptr<Student>> findByMajor(std::string major) const;
    std::vector<std::shared_ptr<Student>> findByName(std::string name) const;
    std::vector<std::shared_ptr<Student>> getAllStudents() const;

    // 檔案操作 (讀檔與寫檔功能)
    bool loadFromFile();
    bool saveToFile() const;
    void setDataFilePath(std::string path);

    // 統計功能
    int getTotalStudents() const;
    double getAverageGPA() const;
    int getUndergraduateCount() const;
    int getGraduateCount() const;

    // 排序功能
    void sortByName();
    void sortByGPA();
};

#endif // STUDENTMANAGER_H
