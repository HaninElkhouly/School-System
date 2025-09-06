#include <iostream>
#ifndef PERSON_H
#define PERSON_H
using namespace std;
class Person
{
private:
    string name;
    int age;
    string gender;
    string address;
    string phoneNumber;
    string email;

public :
    Person()
    {
        name="No Name";
        age=-1;
        gender="Not Defined";
        address="Not Defined";
        phoneNumber="-1";
        email="Not Defined";

    }
    Person( string name,int age,string gender,string address,string phoneNumber,string email)
    {
        this->name=name;
        this->age=age;
        this->gender=gender;
        this->address=address;
        this->phoneNumber=phoneNumber;
        this->email=email;
    }
    string getName()
    {
        return name;
    }
    int getAge()
    {
        return age;
    }
    string getGender()
    {
        return gender;
    }
    string getAddress()
    {
        return address;
    }
    string getPhoneNumber()
    {
        return phoneNumber;
    }
    string getEmail()
    {
        return email;
    }

    void Print()
    {
        cout<<"The Name Is "<<name<<endl;
        cout<<"The Age Is "<<age<<endl;
        cout<<"The Gender Is "<<gender<<endl;
        cout<<"The Address Is "<<address<<endl;
        cout<<"The Phone Number Is "<<phoneNumber<<endl;
        cout<<"The Email Is "<<email<<endl;

    }
};


#endif
