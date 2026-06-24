#include "Student.h"
#include <sstream>

Student::Student() 
    : studentID(""), name(""), major(""), gpa(0.0), enrollmentYear(0) {}

Student::Student(std::string id, std::string n, std::string m, double g, int year)
    : studentID(id), name(n), major(m), gpa(g), enrollmentYear(year) {}

Student::~Student() {}

std::string Student::getStudentID() const { return studentID; }
std::string Student::getName() const { return name; }
std::string Student::getMajor() const { return major; }
double Student::getGPA() const { return gpa; }
int Student::getEnrollmentYear() const { return enrollmentYear; }

void Student::setName(std::string n) { name = n; }
void Student::setMajor(std::string m) { major = m; }
void Student::setGPA(double g) { gpa = g; }

void Student::displayInfo() const {
    std::cout << "Student ID: " << studentID << std::endl;
    std::cout << "Name: " << name << std::endl;
    std::cout << "Major: " << major << std::endl;
    std::cout << "GPA: " << gpa << std::endl;
    std::cout << "Enrollment Year: " << enrollmentYear << std::endl;
}

std::string Student::getStudentType() const {
    return "Basic Student";
}

std::string Student::toFileFormat() const {
    std::ostringstream oss;
    oss << "BASIC|" << studentID << "|" << name << "|" << major 
        << "|" << gpa << "|" << enrollmentYear;
    return oss.str();
}

void Student::fromFileFormat(std::string data) {
    std::stringstream ss(data);
    std::string token;
    
    // Skip type
    std::getline(ss, token, '|');
    std::getline(ss, studentID, '|');
    std::getline(ss, name, '|');
    std::getline(ss, major, '|');
    
    std::getline(ss, token, '|');
    gpa = std::stod(token);
    
    std::getline(ss, token);
    enrollmentYear = std::stoi(token);
}
