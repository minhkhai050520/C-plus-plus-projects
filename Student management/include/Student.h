#ifndef STUDENT_H
#define STUDENT_H

#include <string>
using namespace std;

class Student {
private:
    string id;
    string name;
    int age;
    double gpa;
public:
    Student();
    Student(string id, string name, int age, double gpa);

    string getId() const;
    string getName() const;
    int getAge() const;
    double getGpa() const;

    void setName(const string& n);
    void setAge(int a);
    void setGpa(double g);

    void printInfo() const;
};

#endif
