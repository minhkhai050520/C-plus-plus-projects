#ifndef STUDENT_MANAGER_H
#define STUDENT_MANAGER_H

#include "Student.h"
#include <vector>
#include <string>
using namespace std;

class StudentManager {
private:
    vector<Student> students;
public:
    void addStudent(const Student& s);
    bool removeStudent(const string& id);
    bool editStudent(const string& id, const string& newName, int newAge, double newGpa);
    Student* findStudent(const string& id);
    void showAll() const;
    void sortByGpaDesc();
};

#endif
