#include <iostream>
using namespace std;

class BankAccount{

    double balance;
    public:
    BankAccount(){
        balance = 2000;
        
    }

    BankAccount(double balance){
        this->balance = balance;
        
    }
    BankAccount(BankAccount &other){
        this->balance = other.balance;
        this->balance -=200;
        
    }

    double getBalance(){

        return balance;
    }

};
int main(){
    
    BankAccount account1;
    cout<<"Balance of Account 1: "<< account1.getBalance()<<endl; 
    BankAccount account2(1000);
    cout<<"Balance of Account 2: "<< account2.getBalance()<<endl; 


    BankAccount account3 = account2;
    cout<<endl<<"~~After deduction from Account 3"<<endl<<endl;
    cout<<"Balance of Account 2: "<< account2.getBalance()<<endl; 
    cout<<"Balance of Account 3: "<< account3.getBalance()<<endl; 

}