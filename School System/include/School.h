#ifndef SCHOOL_H
#define SCHOOL_H
#include <Student.h>
#include <Course.h>
#include <Classroom.h>
#include <Staff.h>
#include <Teacher.h>

class School
{
private:
    string schoolName;
    string address;
    string principalName;
    Student students[600];
    Teacher teachers[30];
    Staff staffMembers[50];
    Course courses[7];
    Classroom classrooms[15];
    int studentCounter;
    int teacherCounter;
    int staffMemberCounter;
    int courseCounter;
    int classroomCounter;

public:
    School()
    {
        studentCounter=0;
        teacherCounter=0;
        staffMemberCounter=0;
        courseCounter=0;
        classroomCounter=0;
    }
    void addStudent(Student student)
    {
        if(studentCounter==600)
        {
            cout<<"The School Is Full Of Students"<<endl;
        }
        else
        {
            students[studentCounter]=student;
            studentCounter++;
        }
    }
    void PrintStudents()
    {
        for(int i=0; i<studentCounter; i++)
        {
            students[i].Print();
            cout<<"--------------------------------------------------------"<<endl;
        }
    }
    void addTeacher(Teacher teacher)
    {
        if(teacherCounter==30)
        {
            cout<<"The School Is Full Of Teachers"<<endl;
        }
        else
        {
            teachers[teacherCounter]=teacher;
            teacherCounter++;
        }
    }
    void PrintTeachers()
    {
        for(int i=0; i<teacherCounter; i++)
        {
            teachers[i].Print();
            cout<<"--------------------------------------------------------"<<endl;
        }
    }
    void addstaffMember(Staff staffMember)
    {
        if(staffMemberCounter==50)
        {
            cout<<"The School Is Full Of staffMembers"<<endl;
        }
        else
        {
            staffMembers[staffMemberCounter]=staffMember;
            staffMemberCounter++;
        }
    }
    void PrintstaffMember()
    {
        for(int i=0; i<staffMemberCounter; i++)
        {
            staffMembers[i].Print();
            cout<<"--------------------------------------------------------"<<endl;
        }
    }
    void addcourse(Course course)
    {
        if(courseCounter==7)
        {
            cout<<"The School Is Full Of Courses"<<endl;
        }
        else
        {
            courses[courseCounter]=course;
            courseCounter++;
        }
    }
    void PrintCourse()
    {
        for(int i=0; i<courseCounter; i++)
        {
            courses[i].Print();
            cout<<"--------------------------------------------------------"<<endl;
        }
    }
    void addclassroom(Classroom classroom)
    {
        if(classroomCounter==15)
        {
            cout<<"The School Is Full Of Classrooms"<<endl;
        }
        else
        {
            classrooms[classroomCounter]=classroom;
            classroomCounter++;
        }
    }
    void Printclassrooms()
    {
        for(int i=0; i<classroomCounter; i++)
        {
            classrooms[i].Print();
            cout<<"--------------------------------------------------------"<<endl;
        }
    }

};


#endif
