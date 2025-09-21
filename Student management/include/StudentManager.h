#ifndef STUDENT_MANAGER_H
#define STUDENT_MANAGER_H

#include "Student.h"
#include <vector>
#include <string>
using namespace std;

class StudentManager {
private:
    vector<Student> students;
    int selectRandonNumber(int, int);
    int partition(vector<Student>&, int, int);
    int randomizePartition(vector<Student>&, int, int);
    void randomizedQuickSort(vector<Student>&, int, int);
public:
    void addStudent(const Student& s);
    bool removeStudent(const string& id);
    bool editStudent(const string& id, const string& newName, int newAge, double newGpa);
    Student* findStudent(const string& id);
    void showAll() const;
    void sortByGpaDesc();
    bool loadFromFile(const string &filename);
    bool saveToFile(const string &filename);
};

#endif
