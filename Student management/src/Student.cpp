#include "../include/Student.h"
#include <iostream>
using namespace std;

Student::Student() {}

Student::Student(string id, string name, int age, double gpa)
    : id(id), name(name), age(age), gpa(gpa) {}

string Student::getId() const { return id; }
string Student::getName() const { return name; }
int Student::getAge() const { return age; }
double Student::getGpa() const { return gpa; }

void Student::setName(const string& n) { name = n; }
void Student::setAge(int a) { age = a; }
void Student::setGpa(double g) { gpa = g; }

void Student::printInfo() const {
    cout << id << " | " << name << " | " << age << " | GPA: " << gpa << endl;
}
