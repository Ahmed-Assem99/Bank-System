#include <iostream>
#include <string>
#include <cctype>
using namespace std;



class Validation{
    public:

    static bool checkName(string name){
if (name.length()<=20 && name.length()>=3){
    for (auto item : name){
if(isalpha(item) || item ==' ')
continue;
    else{return false;}
}
return true;
    }
    else{return false;}
};

static bool checkPass(string password){
    if(password.length()>=8 && password.length()<=20){
        for (auto c :password){
            if(c ==' ') return false;
        }
        return true;
    }
    else{return false;}
};

static bool checkBal(double balance){
    if(balance>=1500)return true;
    else return false;
}
static bool checkSal(double salary){
    if(salary>=5000)return true;
    else return false;
}
};

class Person{
    protected:
    string name,password;
    int id=0;
    public:
    Person(){

    };
    Person(string name,string password,int id){
        this->id=id;

        if(Validation::checkName(name))
        this->name=name;
        else{cout<<"Enter Valid Name"<<endl;}

        if(Validation::checkPass(password))
        this->password=password;
        else{cout<<"Enter Valid Password"<<endl;}
    }

};


class Client : public Person{
    protected:
    double balance=0;

    public:
    Client(string name, string password , int id , double balance):Person(name,password,id){
        if(Validation :: checkBal(balance))
        this->balance=balance;
        else{cout<<"Enter valid Balance"<<endl;}
    }

    void setName(string name){
        if(Validation::checkName(name))
        this->name=name;
        else{cout<<"Enter Valid Name"<<endl;}
    }

    void setPassword(string password){
        if(Validation::checkPass(password))
        this->password=password;
        else{cout<<"Enter Valid Password"<<endl;}
    }

    void setBalance(double balance){
        if(Validation :: checkBal(balance))
        this->balance=balance;
        else{cout<<"Enter valid Balance"<<endl;}
    }

    string getName(){
        return name;
    }
    string getPassword(){
        return password;
    }
    int getId(){
        return id;
    }
    double getBalance(){
        return balance;
    }
    void deposit(double amount){
        this->balance+=amount;
    }
    void withdraw(double amount){
        this->balance-=amount;
    }
    void transferTo(double amount,Client& recipient){
        this->balance-=amount;
        recipient.balance+=amount;
    }
    void checkBalance(){
        cout<<this->balance<<endl;
    }
    void Display(){
        cout<<"ID  :"<<this->id<<endl;
        cout<<"Name  :"<<this->name<<endl;
        cout<<"Balance  :"<<this->balance<<endl;
    }
};

class Employee:public Person{
protected:
double salary=0;

    public:
    Employee(string name, string password , int id , double salary):Person(name,password,id){
        if(Validation :: checkSal(salary))
        this->salary=salary;
        else{cout<<"Enter valid Salary Above 5000"<<endl;}
    }

      void setName(string name){
        if(Validation::checkName(name))
        this->name=name;
        else{cout<<"Enter Valid Name"<<endl;}
    }

    void setPassword(string password){
        if(Validation::checkPass(password))
        this->password=password;
        else{cout<<"Enter Valid Password"<<endl;}
    }

    void setSalary(double salary){
        if(Validation :: checkSal(salary))
        this->salary=salary;
        else{cout<<"Enter valid Salary Above 5000"<<endl;}
    }

        string getName(){
        return name;
    }
    string getPassword(){
        return password;
    }
    int getId(){
        return id;
    }
    double getSalary(){
        return salary;
    }

        void Display(){
        cout<<"ID  :"<<this->id<<endl;
        cout<<"Name  :"<<this->name<<endl;
        cout<<"Salary  :"<<this->salary<<endl;
    }
};


class Admin :public Employee{
    public:
    Admin(string name, string password , int id , double salary):Employee(name,password,id,salary){
    };
};
int main(){

}