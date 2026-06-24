#ifndef GRADUATESTUDENT_H
#define GRADUATESTUDENT_H

#include "Student.h"

// 研究生派生類
class GraduateStudent : public Student {
private:
    std::string advisor;
    std::string researchTopic;
    int expectedGraduationYear;

public:
    GraduateStudent();
    GraduateStudent(std::string id, std::string n, std::string m, double g,
                   int enrollYear, std::string adv, std::string topic, int gradYear);
    virtual ~GraduateStudent();

    std::string getAdvisor() const;
    std::string getResearchTopic() const;
    int getExpectedGraduationYear() const;
    void setAdvisor(std::string adv);
    void setResearchTopic(std::string topic);

    virtual void displayInfo() const override;
    virtual std::string getStudentType() const override;
    virtual std::string toFileFormat() const override;
    virtual void fromFileFormat(std::string data) override;
};

#endif // GRADUATESTUDENT_H
