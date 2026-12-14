#include <iostream>
#include <string>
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


};

class Person{
    protected:
    string name,password;
    int id;
    public:
    Person(){

    };
    Person(string name,string password,int id){
        this->id=id;
        if(Validation::checkName(name))
        this->name=name;
        else{cout<<"Enter Valid Name"<<endl;}
        this->password=password;
    }

};


class Client : public Person{
    protected:
    double balance;

    public:
    Client(string name, string password , int id , double balance):Person(name,password,id){
        this->balance=balance;
    }

    void setName(string name){
        if(Validation::checkName(name))
        this->name=name;
        else{cout<<"Enter Valid Name"<<endl;}
    }

    void setPassword(string password){
        this->password=password;
    }

    void setBalance(double balance){
        this->balance=balance;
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


int main(){

}