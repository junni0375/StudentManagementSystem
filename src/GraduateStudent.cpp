#include "GraduateStudent.h"
#include <sstream>

GraduateStudent::GraduateStudent()
    : Student(), advisor(""), researchTopic(""), expectedGraduationYear(0) {}

GraduateStudent::GraduateStudent(std::string id, std::string n, std::string m, double g,
                                int enrollYear, std::string adv, std::string topic, int gradYear)
    : Student(id, n, m, g, enrollYear), advisor(adv), researchTopic(topic),
      expectedGraduationYear(gradYear) {}

GraduateStudent::~GraduateStudent() {}

std::string GraduateStudent::getAdvisor() const { return advisor; }
std::string GraduateStudent::getResearchTopic() const { return researchTopic; }
int GraduateStudent::getExpectedGraduationYear() const { return expectedGraduationYear; }
void GraduateStudent::setAdvisor(std::string adv) { advisor = adv; }
void GraduateStudent::setResearchTopic(std::string topic) { researchTopic = topic; }

void GraduateStudent::displayInfo() const {
    std::cout << "=== Graduate Student ===" << std::endl;
    Student::displayInfo();
    std::cout << "Advisor: " << advisor << std::endl;
    std::cout << "Research Topic: " << researchTopic << std::endl;
    std::cout << "Expected Graduation Year: " << expectedGraduationYear << std::endl;
    std::cout << std::endl;
}

std::string GraduateStudent::getStudentType() const {
    return "Graduate";
}

std::string GraduateStudent::toFileFormat() const {
    std::ostringstream oss;
    oss << "GRAD|" << studentID << "|" << name << "|" << major
        << "|" << gpa << "|" << enrollmentYear << "|" << advisor << "|"
        << researchTopic << "|" << expectedGraduationYear;
    return oss.str();
}

void GraduateStudent::fromFileFormat(std::string data) {
    std::stringstream ss(data);
    std::string token;
    
    std::getline(ss, token, '|');  // GRAD
    std::getline(ss, studentID, '|');
    std::getline(ss, name, '|');
    std::getline(ss, major, '|');
    
    std::getline(ss, token, '|');
    gpa = std::stod(token);
    
    std::getline(ss, token, '|');
    enrollmentYear = std::stoi(token);
    
    std::getline(ss, advisor, '|');
    std::getline(ss, researchTopic, '|');
    
    std::getline(ss, token);
    expectedGraduationYear = std::stoi(token);
}
