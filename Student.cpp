#include "Student.h"
#include "Section.h"

Student::Student(string name, long id,Section* s)
{
    StudentName = name;
    StudentID = id;
    section = s;
    semester = 0;
}

long Student::getStudentID()
{
    return StudentID;
}

string Student::getStudentName()
{
    return StudentName;
}

string Student::getSection()
{
    return section->getSectionName();
}