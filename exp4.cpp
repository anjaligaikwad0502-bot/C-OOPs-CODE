#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class Student{
    string name;
    int marks;
    public:
        Student(string n,int m):name(n),marks(m){}
        string getName(){
            return name;
        }
        int getMarks(){
            return marks;
        }
        void display(){
            cout<<name<<" - "<<marks;
        }
        static bool compareByName(Student &a,Student &b){
            return a.name<b.name;
        }
        static bool compareByMarks(Student &a,Student &b){
            return a.marks>b.marks;
        }
        static void sortByName(vector<Student> & students){
            sort(students.begin(),students.end(),compareByName);
        }
        static void sortByMarks(vector<Student> & students){
            sort(students.begin(),students.end(),compareByMarks);
        }
};
int main(){
    vector<Student> students={
            Student("\nA",87),
            Student("\nn",80),
            Student("\nk",67),
            Student("\nd",90)
    };
    cout<<"\nOriginal list";
    for(auto &s: students)
        s.display();

    Student::sortByName(students);
    cout<<"\nSorted Name";
    for(auto &s: students)
        s.display();

    Student::sortByMarks(students);
    cout<<"\nSorted Marks";
    for(auto &s: students)
        s.display();


    return 0;

}