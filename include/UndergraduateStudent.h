#ifndef UNDERGRADUATESTUDENT_H
#define UNDERGRADUATESTUDENT_H

#include "Student.h"

// 本科生派生類
class UndergraduateStudent : public Student {
private:
    int year;  // 1-4 年級
    std::string dormitory;

public:
    UndergraduateStudent();
    UndergraduateStudent(std::string id, std::string n, std::string m, 
                        double g, int enrollYear, int yr, std::string dorm);
    virtual ~UndergraduateStudent();

    int getYear() const;
    std::string getDormitory() const;
    void setYear(int yr);
    void setDormitory(std::string dorm);

    virtual void displayInfo() const override;
    virtual std::string getStudentType() const override;
    virtual std::string toFileFormat() const override;
    virtual void fromFileFormat(std::string data) override;
};

#endif // UNDERGRADUATESTUDENT_H
