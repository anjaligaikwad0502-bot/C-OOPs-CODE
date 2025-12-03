#include<iostream>
using namespace std;
class Shape{
    public:
        virtual void area()=0;

};
class Rectangle:public Shape{
    private:
        int length;
        int width;
    public:
        Rectangle(int l,int w){
            length=l;
            width=w;
        }
        void area(){
            cout<<"area of rectangle:"<<length*width;
        }
    
};
int main(){
    Shape *ptr;
    Rectangle r(5,3);
    ptr=&r;
    ptr->area();
    return 0;

}
