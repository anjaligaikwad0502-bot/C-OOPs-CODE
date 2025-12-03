#include<iostream>
using namespace std;
class Person{
    string name;
    int age;
   
    public:
        void getPerson(){
            cout<<"Name: ";
            cin>>name;
            cout<<"Age: ";
            cin>>age; 
        }
        void displayPerson(){
            cout<<"\nName: "<<name;
            
            cout<<"\nAge: "<<age;
            
        }
};
class Academic{
    protected:
        int rollNo;
        int marks[3] ;
   
    public:
        void getAcademic(){
            cout<<"Roll no: ";
            cin>>rollNo;
            for(int i=0;i<3;i++){
                cout<<"Marks "<<i+1<<": ";
                cin>>marks[i];
            }
            
        }
        void displayAcademic(){
            cout<<"\nRoll no: "<<rollNo;
            for(int i=0;i<3;i++){
                cout<<"\nMarks: "<<i+1<<marks[i];
            }
        }
};
class Student:public Person,public Academic{
    private:
        int totalMarks;
        float percentage;
    public:
        void calculateResult(){
            totalMarks=marks[0]+marks[1]+marks[2];
            percentage=totalMarks/3.0;
        }
        void display(){
            displayPerson();
            displayAcademic();
            cout<<"\nTotal Marks: "<<totalMarks;
            cout<<"\nPercentage: "<<percentage;
        }
        
};
int main(){
    Student s;
    s.getPerson();
    s.getAcademic();
    s.calculateResult();
    cout<<"\n-----Student Record------";
    s.display();
    return 0;
}
