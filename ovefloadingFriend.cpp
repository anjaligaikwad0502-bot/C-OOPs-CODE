#include<iostream>
using namespace std;
class Complex{
    int x;
    int y;
    public:
        Complex(){}
        Complex(int real,int imag ){
            real=x;
            imag=y;
        }
        friend Complex operator+(Complex c1,Complex c2); 
        void display(void){
            cout<<x<<"+i"<<y;
            cout<<endl;
        } 
};
Complex operator+(Complex c1,Complex c2){
    Complex temp;
    temp.x=c1.x+c2.x;
    temp.y=c1.y+c2.y;
}
int main(){
    Complex c1(10,20),c2(30,40);
    c1.display();
    c2.display();
    Complex c3=c2+c1;
    c3.display();
    return 0;
}


