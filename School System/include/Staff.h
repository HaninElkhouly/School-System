#ifndef STAFF_H
#define STAFF_H
#include <iostream>

using namespace std;

class Staff:public Person
{
private:
    int staffID;
    string role;
    float salary;
public:
    Staff()
    {
        staffID=0;
        role="Not Defined";
        salary=-1;
    }
    Staff(string name,int age,string gender,string address,string phoneNumber,string email,int staffID,string role,float salary)
        :Person(name,age,gender,address,phoneNumber,email)
    {
        this->staffID=staffID;
        this->role=role;
        this->salary=salary;
    }
    int getStaffID()
    {
        return staffID;
    }
    string getRole()
    {
        return role;
    }
    float getSalary()
    {
        return salary;
    }
    void Print()
    {
        Person::Print();
        cout<<"The staffID Is :"<<staffID<<endl;
        cout<<"The role Is :"<<role<<endl;
        cout<<"The salary Is :"<<salary<<endl;
    }

};


#endif
