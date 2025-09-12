#include "../include/StudentManager.h"
#include <iostream>
#include <algorithm>
#include <fstream>
using namespace std;

void StudentManager::addStudent(const Student& s) {
    students.push_back(s);
}

bool StudentManager::removeStudent(const string& id)
{
    int index = 0;
    for (auto& s : students)
    {
        if (s.getId() == id)
            students.erase(students.begin() + index);
        ++index;
    }
    return true;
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

int StudentManager::selectRandonNumber(int a, int b) {
    return a + rand() % (b - a + 1);
}

int StudentManager::partition(vector<Student>& s, int left, int right) {
    Student pivot = s[right];

    int i = left -1;

    for (int j = left; j < right; ++j)
    {
        if (s[j].getGpa() < pivot.getGpa())
        {
            ++i;
            swap(s[i], s[j]);
        }
    }

    swap(s[++i], s[right]);
    return i;
}

int StudentManager::randomizePartition(vector<Student>& s, int left, int right) {
    int randomNum = selectRandonNumber(left, right);
    swap(s[randomNum], s[right]);
    return partition(s, left, right);
}

void StudentManager::randomizedQuickSort(vector<Student>& s, int left, int right) {
    if (left >= right)
        return;
    
    int p = randomizePartition(s, left, right);
    randomizedQuickSort(s, left, p -1);
    randomizedQuickSort(s, right, p+1);
}

void StudentManager::sortByGpaDesc() {
    randomizedQuickSort(students, 0, students.size()-1);
    return;
}

bool StudentManager::loadFromFile(const string &filename) {
    ifstream in(filename);
    if (!in.is_open()) return false;

    string id, name, separator;
    int age;
    double gpa;

    while (in >> id) {
        in.ignore();
        getline(in, name);
        in >> age >> gpa;
        in.ignore();
        students.push_back(Student(id, name, age, gpa));
        getline(in, separator);
    }

    in.close();
    return true;
}

bool StudentManager::saveToFile(const string &filename) {
    ofstream out(filename);
    if (!out.is_open()) return false;

    for (const auto &s : students)
    {
        out << s.getId() << "\n"
            << s.getName() << "\n"
            << s.getAge() << "\n"
            << s.getGpa() << "\n"
            << "******************\n";
    }

    out.close();
    return true;
}
