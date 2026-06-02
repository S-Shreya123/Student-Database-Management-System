#include "Section.h"
#include "Student.h"

Section::Section(string name)
{
    SectionName = name;
}

string Section::getSectionName()
{
    return SectionName;
}

void Section::addStudent(Student* s)
{
    students.push_back(s);
}

void Section::deleteStudent(Student* s)
{
    for(int i=0;i<students.size();i++)
    {
        if(students[i]==s)
        {
            students.erase(students.begin()+i);
            return;
        }
    }
}