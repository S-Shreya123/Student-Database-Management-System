#include "Enrollment.h"
#include "Student.h"
#include "Subject.h"
#include "Faculty.h"

Enrollment::Enrollment(Student *s, Subject *sub, Faculty *f)
{
    student = s;
    subject = sub;
    faculty = f;
    attendance = 0.0;
    marks = 0.0;
}

void Enrollment::setMarks(double m)
{
    marks = m;
}

long Enrollment::getStudentID()
{
    return student->getStudentID();
}

long Enrollment::getFacultyID()
{
    if(faculty==NULL)
    {
        return -1;
    }
    return faculty->getID();
}

string Enrollment::getSubjectCode()
{
    return subject->getCode();
}

void Enrollment::setAttendance(double attend)
{
    attendance = attend;
}

Student* Enrollment::getStudent()
{
    return student;
}

Subject* Enrollment::getSubject()
{
    return subject;
}

void Enrollment::setFaculty(Faculty *f)
{
    faculty = f;
}

double Enrollment::getMarks()
{
    return marks;
}

double Enrollment::getAttendance()
{
    return attendance;
}

Faculty* Enrollment::getFaculty()
{
    return faculty;
}