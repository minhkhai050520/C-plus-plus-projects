#include "../include/StudentManager.h"
#include <iostream>
#include <algorithm>
using namespace std;

void StudentManager::addStudent(const Student& s) {
    students.push_back(s);
}

bool StudentManager::removeStudent(const string& id) {
    auto it = remove_if(students.begin(), students.end(),
                        [&](const Student& s){ return s.getId() == id; });
    if (it != students.end()) {
        students.erase(it, students.end());
        return true;
    }
    return false;
}

bool StudentManager::editStudent(const string& id, const string& newName, int newAge, double newGpa) {
    for (auto &s : students) {
        if (s.getId() == id) {
            s.setName(newName);
            s.setAge(newAge);
            s.setGpa(newGpa);
            return true;
        }
    }
    return false;
}

Student* StudentManager::findStudent(const string& id) {
    for (auto &s : students) {
        if (s.getId() == id) return &s;
    }
    return nullptr;
}

void StudentManager::showAll() const {
    for (const auto& s : students) {
        s.printInfo();
    }
}

void StudentManager::sortByGpaDesc() {
    sort(students.begin(), students.end(),
         [](const Student& a, const Student& b) {
             return a.getGpa() > b.getGpa();
         });
}
