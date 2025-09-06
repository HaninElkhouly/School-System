#ifndef TEACHER_H
#define TEACHER_H
#include <iostream>

using namespace std;
class Teacher:public Person
{
private:
    int teacherID ;
    string subjectSpecialization;
    float salary;

public:
    Teacher()
    {
        teacherID=0;
        subjectSpecialization="Not Defined";
        salary=-1;
    }
    Teacher(string name,int age,string gender,string address,string phoneNumber,string email,int teacherID,string subjectSpecialization,float salary)
        :Person(name,age,gender,address,phoneNumber,email)
    {
        this->teacherID=teacherID;
        this->subjectSpecialization=subjectSpecialization;
        this->salary=salary;
    }
    int getTeacherID()
    {
        return teacherID;
    }
    string getSubjectSpecialization()
    {
        return subjectSpecialization;
    }
    float getSalary()
    {
        return salary;
    }
    void Print()
    {
        Person::Print();
        cout<<"The studentID Is :"<<teacherID<<endl;
        cout<<"The subjectSpecialization Is :"<<subjectSpecialization<<endl;
        cout<<"The salary Is :"<<salary<<endl;
    }
};

#endif
