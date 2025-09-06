#include <iostream>
#include <person.h>
#include <student.h>
#include <Teacher.h>
#include <Staff.h>
#include <School.h>

using namespace std;

int main()
{
    Person s("Hanin",19,"Female","Tanta","0102845374","hanin@gmail.com");
    s.Print();
    cout<<"--------------------------------------------------------"<<endl;
    Student m("Ahmed",22,"Male","Cairo","0183642738","Ahmed@gmail.com",67394,"Third",3.6);
    m.Print();
    cout<<"--------------------------------------------------------"<<endl;
    Teacher t("Yassen",27,"Male","Alex","0128465343","Yassen@gmail.com",8362,"Math",9000);
    t.Print();
    cout<<"--------------------------------------------------------"<<endl;
    Staff x("Tuana",40,"Female","Behaira","0111763745","Tuana@gmail.com",9364,"Manager",10000);
    x.Print();
    cout<<"--------------------------------------------------------"<<endl;
    Student a("Mohamed",20,"Male","Berlin","01284256348","Mohamed@gmail.com",9027,"fourth",3.61);
    Student a1("Mohamed",20,"Male","Berlin","01284256348","Mohamed@gmail.com",9027,"fourth",3.61);
    Student a2("Mohamed",20,"Male","Berlin","01284256348","Mohamed@gmail.com",9027,"fourth",3.61);
    School sc;
    sc.addStudent(a);
    sc.addStudent(a1);
    sc.addStudent(a2);
    sc.PrintStudents();

    return 0;
}
