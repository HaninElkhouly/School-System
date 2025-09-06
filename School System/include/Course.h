#ifndef COURSE_H
#define COURSE_H


class Course
{
private:
    string courseCode;
    string courseName;
    string teacherName;
public:
    void setcourseCode()
    {
        this->courseCode=courseCode;
    }
    void setcourseName()
    {
        this->courseName=courseName;
    }
    void setteacherName()
    {
        this->teacherName=teacherName;
    }
    string getcourseCode()
    {
        return courseCode;
    }
    string getcourseName()
    {
        return courseName;
    }
    string getteacherName()
    {
        return teacherName;
    }
    void Print()
    {
        cout<<"Course Code Is "<<courseCode<<endl;
        cout<<"Course Name Is "<<courseName<<endl;
        cout<<"Teacher Name Is "<<teacherName<<endl;

    }

};

#endif // COURSE_H
