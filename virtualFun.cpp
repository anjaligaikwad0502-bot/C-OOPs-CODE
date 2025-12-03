#include<iostream>
using namespace std;
class A{
    public:
        virtual void display(){
            cout<<"\nThis is base class";
        }
        virtual void show(){
            cout<<"\nShow base class";
        }
};
class B:public A{
    public:
        void display(){
            cout<<"\nThis is derived class";
        }
         void show(){
            cout<<"\nShow Derived class";
        }
};
int main(){
    A *ptr;
    A a;
    B b;
   
    // cout<<"using base prt";
    // ptr=&a;
    // ptr->display();
    // ptr->show();
    a.display();
    a.show();
    b.display();
    b.show();
   
    // cout<<"\nusing derived prt";
    // ptr=&b;
    // ptr->display();
    // ptr->show();

    
    return 0;
}