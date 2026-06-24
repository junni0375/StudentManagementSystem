#include "StudentManager.h"
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <memory>

// 清除屏幕函数
void clearScreen() {
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
}

// 打印标题
void printHeader() {
    clearScreen();
    std::cout << "╔════════════════════════════════════════════════════════════╗" << std::endl;
    std::cout << "║          Student Management System (v1.0)                 ║" << std::endl;
    std::cout << "║     A C++ Project Showcasing OOP & File I/O Features      ║" << std::endl;
    std::cout << "╚════════════════════════════════════════════════════════════╝" << std::endl;
    std::cout << std::endl;
}

// 主菜单
void displayMainMenu() {
    std::cout << "┌─────────── Main Menu ───────────┐" << std::endl;
    std::cout << "│ 1. Add New Student              │" << std::endl;
    std::cout << "│ 2. Display All Students         │" << std::endl;
    std::cout << "│ 3. Search Student               │" << std::endl;
    std::cout << "│ 4. Edit Student Information     │" << std::endl;
    std::cout << "│ 5. Delete Student               │" << std::endl;
    std::cout << "│ 6. Statistics                   │" << std::endl;
    std::cout << "│ 7. Sort Students                │" << std::endl;
    std::cout << "│ 8. Save & Load Data             │" << std::endl;
    std::cout << "│ 9. Exit Program                 │" << std::endl;
    std::cout << "└─────────────────────────────────┘" << std::endl;
}

// 添加学生菜单
void addStudentMenu(StudentManager& manager) {
    printHeader();
    std::cout << "═══ Add New Student ═══" << std::endl;
    
    std::string id, name, major;
    double gpa;
    int enrollYear;
    
    std::cout << "\nEnter Student ID: ";
    std::cin >> id;
    std::cin.ignore();
    
    std::cout << "Enter Name: ";
    std::getline(std::cin, name);
    
    std::cout << "Enter Major: ";
    std::getline(std::cin, major);
    
    std::cout << "Enter GPA (0-4.0): ";
    std::cin >> gpa;
    
    std::cout << "Enter Enrollment Year: ";
    std::cin >> enrollYear;
    std::cin.ignore();
    
    std::cout << "\nChoose Student Type:" << std::endl;
    std::cout << "1. Undergraduate Student" << std::endl;
    std::cout << "2. Graduate Student" << std::endl;
    std::cout << "Enter your choice (1 or 2): ";
    
    int choice;
    std::cin >> choice;
    std::cin.ignore();
    
    std::shared_ptr<Student> student;
    
    if (choice == 1) {
        int year;
        std::string dormitory;
        
        std::cout << "Enter Year (1-4): ";
        std::cin >> year;
        std::cin.ignore();
        
        std::cout << "Enter Dormitory: ";
        std::getline(std::cin, dormitory);
        
        student = std::make_shared<UndergraduateStudent>(id, name, major, gpa, enrollYear, year, dormitory);
    } else if (choice == 2) {
        std::string advisor, topic;
        int gradYear;
        
        std::cin.ignore();
        std::cout << "Enter Advisor Name: ";
        std::getline(std::cin, advisor);
        
        std::cout << "Enter Research Topic: ";
        std::getline(std::cin, topic);
        
        std::cout << "Enter Expected Graduation Year: ";
        std::cin >> gradYear;
        std::cin.ignore();
        
        student = std::make_shared<GraduateStudent>(id, name, major, gpa, enrollYear, advisor, topic, gradYear);
    } else {
        std::cout << "Invalid choice!" << std::endl;
        return;
    }
    
    if (manager.addStudent(student)) {
        std::cout << "\n✓ Student added successfully!" << std::endl;
    } else {
        std::cout << "\n✗ Failed to add student!" << std::endl;
    }
    
    std::cout << "\nPress Enter to continue...";
    std::cin.get();
}

// 搜索学生菜单
void searchStudentMenu(StudentManager& manager) {
    printHeader();
    std::cout << "═══ Search Student ═══" << std::endl;
    
    std::cout << "\n1. Search by Student ID" << std::endl;
    std::cout << "2. Search by Name" << std::endl;
    std::cout << "3. Search by Major" << std::endl;
    std::cout << "Enter your choice (1-3): ";
    
    int choice;
    std::cin >> choice;
    std::cin.ignore();
    
    if (choice == 1) {
        std::string id;
        std::cout << "Enter Student ID: ";
        std::getline(std::cin, id);
        
        auto student = manager.findStudent(id);
        if (student) {
            std::cout << std::endl;
            student->displayInfo();
        } else {
            std::cout << "✗ Student not found!" << std::endl;
        }
    } else if (choice == 2) {
        std::string name;
        std::cout << "Enter Name (partial match): ";
        std::getline(std::cin, name);
        
        auto results = manager.findByName(name);
        if (!results.empty()) {
            std::cout << "\nFound " << results.size() << " student(s):" << std::endl;
            for (const auto& student : results) {
                student->displayInfo();
            }
        } else {
            std::cout << "✗ No students found!" << std::endl;
        }
    } else if (choice == 3) {
        std::string major;
        std::cout << "Enter Major: ";
        std::getline(std::cin, major);
        
        auto results = manager.findByMajor(major);
        if (!results.empty()) {
            std::cout << "\nFound " << results.size() << " student(s):" << std::endl;
            for (const auto& student : results) {
                student->displayInfo();
            }
        } else {
            std::cout << "✗ No students found!" << std::endl;
        }
    }
    
    std::cout << "\nPress Enter to continue...";
    std::cin.get();
}

// 编辑学生菜单
void editStudentMenu(StudentManager& manager) {
    printHeader();
    std::cout << "═══ Edit Student Information ═══" << std::endl;
    
    std::string id;
    std::cout << "Enter Student ID to edit: ";
    std::cin >> id;
    std::cin.ignore();
    
    auto student = manager.findStudent(id);
    if (!student) {
        std::cout << "✗ Student not found!" << std::endl;
        std::cout << "\nPress Enter to continue...";
        std::cin.get();
        return;
    }
    
    std::cout << "\nCurrent Information:" << std::endl;
    student->displayInfo();
    
    std::cout << "\nWhat would you like to edit?" << std::endl;
    std::cout << "1. Name" << std::endl;
    std::cout << "2. Major" << std::endl;
    std::cout << "3. GPA" << std::endl;
    std::cout << "Enter your choice (1-3): ";
    
    int choice;
    std::cin >> choice;
    std::cin.ignore();
    
    if (choice == 1) {
        std::string newName;
        std::cout << "Enter new name: ";
        std::getline(std::cin, newName);
        student->setName(newName);
        std::cout << "✓ Name updated!" << std::endl;
    } else if (choice == 2) {
        std::string newMajor;
        std::cout << "Enter new major: ";
        std::getline(std::cin, newMajor);
        student->setMajor(newMajor);
        std::cout << "✓ Major updated!" << std::endl;
    } else if (choice == 3) {
        double newGPA;
        std::cout << "Enter new GPA: ";
        std::cin >> newGPA;
        student->setGPA(newGPA);
        std::cout << "✓ GPA updated!" << std::endl;
    }
    
    std::cout << "\nPress Enter to continue...";
    std::cin.get();
}

// 删除学生菜单
void deleteStudentMenu(StudentManager& manager) {
    printHeader();
    std::cout << "═══ Delete Student ═══" << std::endl;
    
    std::string id;
    std::cout << "Enter Student ID to delete: ";
    std::cin >> id;
    std::cin.ignore();
    
    std::cout << "\nAre you sure you want to delete student " << id << "? (y/n): ";
    char confirm;
    std::cin >> confirm;
    std::cin.ignore();
    
    if (confirm == 'y' || confirm == 'Y') {
        if (manager.removeStudent(id)) {
            std::cout << "✓ Student deleted successfully!" << std::endl;
        } else {
            std::cout << "✗ Student not found!" << std::endl;
        }
    } else {
        std::cout << "Operation cancelled." << std::endl;
    }
    
    std::cout << "\nPress Enter to continue...";
    std::cin.get();
}

// 统计菜单
void statisticsMenu(StudentManager& manager) {
    printHeader();
    std::cout << "═══ Statistics ═══" << std::endl;
    
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "\n┌────────────────────────────────────┐" << std::endl;
    std::cout << "│ Total Students: " << std::setw(18) << manager.getTotalStudents() << "│" << std::endl;
    std::cout << "│ Undergraduate: " << std::setw(19) << manager.getUndergraduateCount() << "│" << std::endl;
    std::cout << "│ Graduate: " << std::setw(24) << manager.getGraduateCount() << "│" << std::endl;
    std::cout << "│ Average GPA: " << std::setw(21) << manager.getAverageGPA() << "│" << std::endl;
    std::cout << "└────────────────────────────────────┘" << std::endl;
    
    std::cout << "\nPress Enter to continue...";
    std::cin.get();
}

// 排序菜单
void sortMenu(StudentManager& manager) {
    printHeader();
    std::cout << "═══ Sort Students ═══" << std::endl;
    
    std::cout << "\n1. Sort by Name (A-Z)" << std::endl;
    std::cout << "2. Sort by GPA (High to Low)" << std::endl;
    std::cout << "Enter your choice (1-2): ";
    
    int choice;
    std::cin >> choice;
    std::cin.ignore();
    
    if (choice == 1) {
        manager.sortByName();
        std::cout << "\n✓ Students sorted by name!" << std::endl;
    } else if (choice == 2) {
        manager.sortByGPA();
        std::cout << "\n✓ Students sorted by GPA!" << std::endl;
    }
    
    manager.displayAllStudents();
    std::cout << "\nPress Enter to continue...";
    std::cin.get();
}

// 保存与加载菜单
void saveLoadMenu(StudentManager& manager) {
    printHeader();
    std::cout << "═══ Save & Load Data ═══" << std::endl;
    
    std::cout << "\n1. Load from file" << std::endl;
    std::cout << "2. Save to file" << std::endl;
    std::cout << "Enter your choice (1-2): ";
    
    int choice;
    std::cin >> choice;
    std::cin.ignore();
    
    if (choice == 1) {
        if (manager.loadFromFile()) {
            std::cout << "✓ Data loaded successfully! Loaded " << manager.getTotalStudents() << " students." << std::endl;
        } else {
            std::cout << "✗ Failed to load data!" << std::endl;
        }
    } else if (choice == 2) {
        if (manager.saveToFile()) {
            std::cout << "✓ Data saved successfully!" << std::endl;
        } else {
            std::cout << "✗ Failed to save data!" << std::endl;
        }
    }
    
    std::cout << "\nPress Enter to continue...";
    std::cin.get();
}

// 主程序
int main() {
    StudentManager manager("data/students.txt");
    int choice;
    
    // 加载初始数据
    manager.loadFromFile();
    
    while (true) {
        printHeader();
        displayMainMenu();
        
        std::cout << "\nEnter your choice (1-9): ";
        std::cin >> choice;
        std::cin.ignore();
        
        switch (choice) {
            case 1:
                addStudentMenu(manager);
                break;
            case 2:
                printHeader();
                std::cout << "═══ All Students ═══" << std::endl;
                manager.displayAllStudents();
                std::cout << "\nPress Enter to continue...";
                std::cin.get();
                break;
            case 3:
                searchStudentMenu(manager);
                break;
            case 4:
                editStudentMenu(manager);
                break;
            case 5:
                deleteStudentMenu(manager);
                break;
            case 6:
                statisticsMenu(manager);
                break;
            case 7:
                sortMenu(manager);
                break;
            case 8:
                saveLoadMenu(manager);
                break;
            case 9:
                std::cout << "\nSaving data before exit..." << std::endl;
                manager.saveToFile();
                std::cout << "Thank you for using Student Management System!" << std::endl;
                return 0;
            default:
                std::cout << "\n✗ Invalid choice! Please try again." << std::endl;
                std::cout << "Press Enter to continue...";
                std::cin.get();
        }
    }
    
    return 0;
}
