#include "Faculty.h"
#include "Enrollment.h"
#include "Subject.h"

long Faculty::getID()
{
    return FacultyID;
}

string Faculty::getName()
{
    return FacultyName;
}

void Faculty::addSubject(Subject *s)
{
    subjects.push_back(s);
}

void Faculty::updateMarks(Enrollment *e)
{
    cout<<"Enter the marks of the student"<<endl;
    double m;
    cin>>m;
    if((m<0)||(m>100))
    {
        cout<<"Invalid marks"<<endl;
        return;
    }
    e->setMarks(m);
    cout<<"Marks updated"<<endl;
}

void Faculty::updateAttendance(Enrollment *e)
{
    cout<<"Enter the attendance of the student in percentage"<<endl;
    double attperc;
    cin>>attperc;
    if((attperc<0)||(attperc>100))
    {
        cout<<"Invalid attendance eprcentage"<<endl;
        return;
    }
    e->setAttendance(attperc);
    cout<<"Attendance updated"<<endl;
}

int Faculty::findSubject(string subname)
{
    for(int i=0;i<subjects.size();i++)
    {
        if(subjects[i]->getCode()==subname)
        {
            return i;
        }
    }
    return -1;
}

void Faculty::removeSubject(Subject *s)
{
    for(int i=0;i<subjects.size();i++)
    {
        if(subjects[i]==s)
        {
            subjects.erase(subjects.begin()+i);
            i--;
        }
    }
}