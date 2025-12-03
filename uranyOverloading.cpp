#include<iostream>
using namespace std;
class uranyOverloading
{
    int x;
    int y;
    int z;
public:
    void getdata(int a,int b,int c);
    void display(void);
    void operator-(void);
};
void uranyOverloading::getdata(int a,int b,int c){
    x=a;
    y=b;
    z=c;
}
void uranyOverloading::display(void){
    cout<<"x:"<<x<<" ";
    cout<<"y:"<<y<<" ";
    cout<<"z:"<<z<<" ";
}
void uranyOverloading::operator-(){
    x=-x;
    y=-y;
    z=-z;
}
int main(){
    uranyOverloading S;
    S.getdata(-10,20,30);
    cout<<"S:";
    S.display();
    -S;
    cout<<"-S:";
    S.display();
    return 0;
}

