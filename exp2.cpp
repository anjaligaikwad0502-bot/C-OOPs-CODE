#include<iostream>
using namespace std;
class Rectangle{
    int length;
    int width;
    public:
        Rectangle(){
            length=1;
            width=1;
        }
        Rectangle(int l,int w){
            length=l;
            width=w;
        }
        int calculateArea(){
            return length*width;
        }
        void display(){
            cout<<"\nLength: "<<length<<" and Width: "<<width;
        }
};
int main(){
    Rectangle r1;
    r1.display();
    cout << "\nArea: " << r1.calculateArea();

    Rectangle r2(10,20);
    r2.display();
    cout << "\nArea: " << r2.calculateArea();

    return 0;
}