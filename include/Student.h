#ifndef STUDENT_H
#define STUDENT_H

#include <string>
#include <iostream>

// 基础Student类 - 展示类别继承功能
class Student {
protected:
    std::string studentID;
    std::string name;
    std::string major;
    double gpa;
    int enrollmentYear;

public:
    Student();
    Student(std::string id, std::string n, std::string m, double g, int year);
    virtual ~Student();

    // Getter methods
    std::string getStudentID() const;
    std::string getName() const;
    std::string getMajor() const;
    double getGPA() const;
    int getEnrollmentYear() const;

    // Setter methods
    void setName(std::string n);
    void setMajor(std::string m);
    void setGPA(double g);

    // 虛擬函數 - 展示多態性
    virtual void displayInfo() const;
    virtual std::string getStudentType() const;
    virtual std::string toFileFormat() const;
    virtual void fromFileFormat(std::string data);
};

#endif // STUDENT_H
