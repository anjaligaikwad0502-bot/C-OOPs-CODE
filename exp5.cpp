#include<iostream>
using namespace std;

class Number{
    int value;
    public:
        Number(int v):value(v){}
        void display(){
            cout<<"Value: "<<value;
        }
        Number operator++(){
            value +=100;
            return *this;
        }
        friend Number operator++(Number &obj,int);
};
Number operator++(Number &obj,int){
    Number temp=obj;
    obj.value +=100;
    return temp;
}
int main(){
    Number n1(10),n2(50);
    cout<<"\nUsing function member(prefix): ";
    ++n1;
    n1.display();
    cout<<"\nUsing friend function(postfix): ";
    n2++;
    n2.display();

    return 0;

}