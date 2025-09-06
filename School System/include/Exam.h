#ifndef EXAM_H
#define EXAM_H


class Exam
{

    private:
        string examName;
        string courseCode;
        string examDate;
    public:
       void setexamName()
    {
        this->examName=examName;
    }
    void setcourseCode()
    {
        this->courseCode=courseCode;
    }
    void setexamDate()
    {
        this->examDate=examDate;
    }
    string getcourseCode()
    {
        return courseCode;
    }
    string getexamName()
    {
        return examName;
    }
    string getexamDate()
    {
        return examDate;
    }
    void Print()
    {
        cout<<"Exam Name Is "<<examName<<endl;
        cout<<"Course Code Is "<<courseCode<<endl;
        cout<<"Exam Date Is "<<examDate<<endl;

    }
};

#endif // EXAM_H
