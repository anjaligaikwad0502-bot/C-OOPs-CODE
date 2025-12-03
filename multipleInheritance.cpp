#include<iostream>
using namespace std;

class Person {
protected:
    string name;
    int age;
public:
    void getPersonDetail() {
        cout << "Name of Student: ";
        cin >> name;
        cout << "Age of Student: ";
        cin >> age;
    }
    void showPersonDetail() {
        cout << "\nName of Student: " << name;
        cout << "\nAge of Student: " << age;
    }
};

class Academic {
protected:
    int rollno;
    int marks[3];
public:
    void getAcademicDetail() {
        cout << "Roll Number of Student: ";
        cin >> rollno;
        for (int i = 0; i < 3; i++) {
            cout << "Enter the marks for subject " << (i + 1) << ": ";
            cin >> marks[i];
        }
    }
    void showAcademicDetail() {
        cout << "\nRoll Number of Student: " << rollno;
        for (int i = 0; i < 3; i++) {
            cout << "\nThe marks for subject " << (i + 1) << ": " << marks[i];
        }
    }
};

class Student : public Person, public Academic {
protected:
    int totalmarks;
    double percentage;
public:
    void displayTotal() {
        totalmarks = marks[0] + marks[1] + marks[2];
        percentage = totalmarks / 3.0;   // ✅ fix integer division
    }
    void showResult() {
        cout << "\n\n------ STUDENT DETAILS ------";
        showPersonDetail();
        showAcademicDetail();
        cout << "\nThe total marks are: " << totalmarks;
        cout << "\nPercentage: " << percentage << "%";
    }
};

int main() {
    Student s;
    s.getPersonDetail();
    s.getAcademicDetail();
    s.displayTotal();   // ✅ must call this before showing result
    s.showResult();
    return 0;
}
