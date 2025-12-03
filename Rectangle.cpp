#include<iostream>
using namespace std;
class Rectangle{
    private:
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
            cout<<"\nLength:"<<length<<"Width:"<<width;
            
        }

};
int main(){
    Rectangle rec1;
    rec1.display();
    
    cout<<"\nArea(Default):"<<rec1.calculateArea();

    Rectangle rec2(10,20);
    rec2.display();
    
    cout<<"\nArea(Parametrized)):"<<rec2.calculateArea();
    return 0;
}