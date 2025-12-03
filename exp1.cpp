#include<iostream>
using namespace std;
class bankAccount{
    string name;
    int AccountNo;
    string AccountType;
    double balance;

    public:
        void initialValue(string depositorName,int accNo,string accType,double initialBalance){
            name=depositorName;
            AccountNo=accNo;
            AccountType=accType;
            balance=initialBalance;
        }
        void deposit(double amount){
            if(amount>0){
                balance +=amount;
                cout<<"\nSuccessfully deposited "<<amount<<" !!";
            }else{
                cout<<"\nInvalid Input";
            }
        }
        void withdraw(double amount){
            if(amount<=balance){
                balance -=amount;
                cout<<"\nSuccessfully withdraw "<<amount<<" !!";
            }else{
                cout<<"\nInsufficient amt";
            }   
        }
        void display(){
            cout<<"\ndepositor name:"<<name;
            cout<<"\naccount type:"<<AccountType;
            cout<<"\nBalance:"<<balance;
        }
};
int main(){
    bankAccount acc;
    acc.initialValue("anjali",123456,"saving",5000.0);
    acc.display();
    acc.deposit(500);
    acc.withdraw(4500);
    cout<<"\nAfter transcation";
    acc.display();

    return 0;

}
