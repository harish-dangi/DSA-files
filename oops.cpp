#include<iostream>
using namespace std;

// class account {
// private:
//     double balance;  // data hiding 
//     string password;
// public:
//     string accountid;
//     string username;

//     void setbalance(double b) {   // setter
//         balance = b;
//     }

//     double getbalance() {         // getter
//         return balance;
//     }
// };
// if you want to hide your data then you use priavate accese modifer and hide ur data.
class teacher{
    private:
    double salary;
    public:
    string name;
    string dept;
    string subject;

    teacher(string n, string d,string s,double sl ){
        name = n;
        dept = d;
        subject = s;
        salary = sl;
    }
    void getinfo(){
        cout<<"name = "<<name<<endl;
        cout<<"subject = "<<subject;
    }
};
int main() {
    // account a1;  //automaticaly constructor call it is used to initialation object
    // a1.accountid="123hari@2006";
    // a1.username="harish kumar dangi";
    // a1.setbalance(3424.345);      // setting balance
    // cout<<"USER DETAIL TO BANK"<<endl;
    // cout<<"accountid = "<<a1.accountid<<endl<<"username = "<<a1.username<<endl;
    // cout << "Balance: " << a1.getbalance(); // getting balance
    teacher t1("harish","information  technology","oops",30000);
    t1.getinfo();
    return 0;
}
