#include<iostream>
using namespace std;
class Student
{
private:
   string name;
public:
    Student(string n){
        name=n;
        cout<<"Constructor is called for "<<name<<endl;
    }
    ~Student(){
        cout<<"Destructor is called for "<<name<<endl;
    }
    
};
int main(){
    Student s1("anjali");
    Student s2("jyoti");
    Student s3("neha");
    cout<<"Inside the main program\n";
    return 0;
}


