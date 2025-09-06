#ifndef CLASSROOM_H
#define CLASSROOM_H


class Classroom
{
private:
    int roomNumber;
    int capacity;
public:
    void setroomNumber()
    {
        this->roomNumber=roomNumber;
    }
    void setcapacity()
    {
        this->capacity=capacity;
    }
    int getroomNumber()
    {
        return roomNumber;
    }
    int getcapacity()
    {
        return capacity;
    }
    void Print()
    {
          cout<<"Room Number Is "<<roomNumber<<endl;
        cout<<"The Capacity Is "<<capacity<<endl;
    }





};

#endif // CLASSROOM_H
