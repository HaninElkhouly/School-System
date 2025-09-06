#ifndef STUDENT_H
#define STUDENT_H
#include <iostream>


using namespace std;


class Student:public Person
{
private:
    int studentID;
    string gradeLevel;
    float GPA;
public:
    Student()
    {
        studentID=0;
        gradeLevel="-1";
        GPA=-1;

    }
    Student(string name,int age,string gender,string address,string phoneNumber,string email, int studentID,string gradeLevel,float GPA)
        :Person(name,age,gender,address,phoneNumber,email)
    {
        this->studentID=studentID;
        this->gradeLevel=gradeLevel;
        this->GPA=GPA;
    }
    int getStudentID()
    {
        return studentID;
    }
    string getGradeLevel()
    {
        return gradeLevel;
    }
    float getGPA()
    {
        return GPA;
    }
    void Print()
    {
        Person::Print();
        cout<<"The studentID Is :"<<studentID<<endl;
        cout<<"The gradeLevel Is :"<<gradeLevel<<endl;
        cout<<"The GPA Is :"<<GPA<<endl;
    }
};
#endif
