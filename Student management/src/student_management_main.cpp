#include "../include/StudentManager.h"
#include <iostream>
using namespace std;
#define STUDENT_DATA_FILE "StudentDatas.txt"

int main() {
    StudentManager manager;
    int choice;

    if (!manager.loadFromFile(STUDENT_DATA_FILE))
        cout << "read file error";
    do {
        cout << "\n===== Student Management =====\n";
        cout << "1. Add student\n";
        cout << "2. Remove student by ID\n";
        cout << "3. Edit student by ID\n";
        cout << "4. Show all students\n";
        cout << "5. Find student by ID\n";
        cout << "6. Sort students by GPA (desc)\n";
        cout << "0. Exit\n";
        cout << "Choose: ";
        cin >> choice;

        if (choice == 1) {
            string id, name; int age; double gpa;
            cout << "Enter ID: "; cin >> id;
            cout << "Enter Name: "; cin.ignore(); getline(cin, name);
            cout << "Enter Age: "; cin >> age;
            cout << "Enter GPA: "; cin >> gpa;
            manager.addStudent(Student(id, name, age, gpa));
        }
        else if (choice == 2) {
            string id;
            cout << "Enter ID to remove: ";
            cin >> id;
            if (manager.removeStudent(id))
            {
                cout << "Removed.\n";
                manager.saveToFile(STUDENT_DATA_FILE)
            }
            else
                cout << "Not found.\n";
        }
        else if (choice == 3) {
            string id, name; int age; double gpa;
            cout << "Enter ID to edit: "; cin >> id;
            cout << "New Name: "; cin.ignore(); getline(cin, name);
            cout << "New Age: "; cin >> age;
            cout << "New GPA: "; cin >> gpa;
            if (manager.editStudent(id, name, age, gpa)) cout << "Updated.\n";
            else cout << "Not found.\n";
        }
        else if (choice == 4) {
            manager.showAll();
        }
        else if (choice == 5) {
            string id; cout << "Enter ID to find: "; cin >> id;
            Student* s = manager.findStudent(id);
            if (s) s->printInfo();
            else cout << "Not found.\n";
        }
        else if (choice == 6) {
            manager.sortByGpaDesc();
            cout << "Sorted.\n";
        }
    } while (choice != 0);

    if(!manager.saveToFile(STUDENT_DATA_FILE))
        cout << "save file error";
    return 0;
}
