#include "UndergraduateStudent.h"
#include <sstream>

UndergraduateStudent::UndergraduateStudent()
    : Student(), year(0), dormitory("") {}

UndergraduateStudent::UndergraduateStudent(std::string id, std::string n, std::string m,
                                          double g, int enrollYear, int yr, std::string dorm)
    : Student(id, n, m, g, enrollYear), year(yr), dormitory(dorm) {}

UndergraduateStudent::~UndergraduateStudent() {}

int UndergraduateStudent::getYear() const { return year; }
std::string UndergraduateStudent::getDormitory() const { return dormitory; }
void UndergraduateStudent::setYear(int yr) { year = yr; }
void UndergraduateStudent::setDormitory(std::string dorm) { dormitory = dorm; }

void UndergraduateStudent::displayInfo() const {
    std::cout << "=== Undergraduate Student ===" << std::endl;
    Student::displayInfo();
    std::cout << "Year: " << year << std::endl;
    std::cout << "Dormitory: " << dormitory << std::endl;
    std::cout << std::endl;
}

std::string UndergraduateStudent::getStudentType() const {
    return "Undergraduate";
}

std::string UndergraduateStudent::toFileFormat() const {
    std::ostringstream oss;
    oss << "UNDERGRAD|" << studentID << "|" << name << "|" << major
        << "|" << gpa << "|" << enrollmentYear << "|" << year << "|" << dormitory;
    return oss.str();
}

void UndergraduateStudent::fromFileFormat(std::string data) {
    std::stringstream ss(data);
    std::string token;
    
    std::getline(ss, token, '|');  // UNDERGRAD
    std::getline(ss, studentID, '|');
    std::getline(ss, name, '|');
    std::getline(ss, major, '|');
    
    std::getline(ss, token, '|');
    gpa = std::stod(token);
    
    std::getline(ss, token, '|');
    enrollmentYear = std::stoi(token);
    
    std::getline(ss, token, '|');
    year = std::stoi(token);
    
    std::getline(ss, dormitory);
}
