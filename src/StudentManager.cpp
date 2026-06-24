#include "StudentManager.h"
#include <fstream>
#include <algorithm>
#include <iostream>

StudentManager::StudentManager(std::string filePath) 
    : dataFilePath(filePath) {}

StudentManager::~StudentManager() {}

bool StudentManager::addStudent(std::shared_ptr<Student> student) {
    if (!student) return false;
    
    std::string id = student->getStudentID();
    if (studentIDIndex.find(id) != studentIDIndex.end()) {
        std::cerr << "Student with ID " << id << " already exists!" << std::endl;
        return false;
    }
    
    studentIDIndex[id] = students.size();
    students.push_back(student);
    return true;
}

bool StudentManager::removeStudent(std::string studentID) {
    auto it = studentIDIndex.find(studentID);
    if (it == studentIDIndex.end()) {
        return false;
    }
    
    int index = it->second;
    students.erase(students.begin() + index);
    studentIDIndex.erase(it);
    
    // 重新建立索引
    for (int i = index; i < students.size(); i++) {
        studentIDIndex[students[i]->getStudentID()] = i;
    }
    
    return true;
}

std::shared_ptr<Student> StudentManager::findStudent(std::string studentID) const {
    auto it = studentIDIndex.find(studentID);
    if (it != studentIDIndex.end()) {
        return students[it->second];
    }
    return nullptr;
}

void StudentManager::displayAllStudents() const {
    if (students.empty()) {
        std::cout << "No students in the system." << std::endl;
        return;
    }
    
    for (const auto& student : students) {
        student->displayInfo();
    }
}

std::vector<std::shared_ptr<Student>> StudentManager::findByMajor(std::string major) const {
    std::vector<std::shared_ptr<Student>> result;
    for (const auto& student : students) {
        if (student->getMajor() == major) {
            result.push_back(student);
        }
    }
    return result;
}

std::vector<std::shared_ptr<Student>> StudentManager::findByName(std::string name) const {
    std::vector<std::shared_ptr<Student>> result;
    for (const auto& student : students) {
        if (student->getName().find(name) != std::string::npos) {
            result.push_back(student);
        }
    }
    return result;
}

std::vector<std::shared_ptr<Student>> StudentManager::getAllStudents() const {
    return students;
}

bool StudentManager::loadFromFile() {
    std::ifstream file(dataFilePath);
    if (!file.is_open()) {
        std::cerr << "Cannot open file: " << dataFilePath << std::endl;
        return false;
    }
    
    students.clear();
    studentIDIndex.clear();
    
    std::string line;
    while (std::getline(file, line)) {
        if (line.empty()) continue;
        
        std::shared_ptr<Student> student;
        
        if (line.find("UNDERGRAD|") == 0) {
            student = std::make_shared<UndergraduateStudent>();
            student->fromFileFormat(line);
        } else if (line.find("GRAD|") == 0) {
            student = std::make_shared<GraduateStudent>();
            student->fromFileFormat(line);
        } else {
            continue;
        }
        
        addStudent(student);
    }
    
    file.close();
    return true;
}

bool StudentManager::saveToFile() const {
    std::ofstream file(dataFilePath);
    if (!file.is_open()) {
        std::cerr << "Cannot create file: " << dataFilePath << std::endl;
        return false;
    }
    
    for (const auto& student : students) {
        file << student->toFileFormat() << std::endl;
    }
    
    file.close();
    return true;
}

void StudentManager::setDataFilePath(std::string path) {
    dataFilePath = path;
}

int StudentManager::getTotalStudents() const {
    return students.size();
}

double StudentManager::getAverageGPA() const {
    if (students.empty()) return 0.0;
    
    double sum = 0.0;
    for (const auto& student : students) {
        sum += student->getGPA();
    }
    return sum / students.size();
}

int StudentManager::getUndergraduateCount() const {
    int count = 0;
    for (const auto& student : students) {
        if (student->getStudentType() == "Undergraduate") {
            count++;
        }
    }
    return count;
}

int StudentManager::getGraduateCount() const {
    int count = 0;
    for (const auto& student : students) {
        if (student->getStudentType() == "Graduate") {
            count++;
        }
    }
    return count;
}

void StudentManager::sortByName() {
    std::sort(students.begin(), students.end(),
              [](const std::shared_ptr<Student>& a, const std::shared_ptr<Student>& b) {
                  return a->getName() < b->getName();
              });
    
    for (int i = 0; i < students.size(); i++) {
        studentIDIndex[students[i]->getStudentID()] = i;
    }
}

void StudentManager::sortByGPA() {
    std::sort(students.begin(), students.end(),
              [](const std::shared_ptr<Student>& a, const std::shared_ptr<Student>& b) {
                  return a->getGPA() > b->getGPA();
              });
    
    for (int i = 0; i < students.size(); i++) {
        studentIDIndex[students[i]->getStudentID()] = i;
    }
}
