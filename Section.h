#ifndef SECTION_H
#define SECTION_H
#include<iostream>
#include<vector>
using namespace std;

class Student;

class Section
{
    string SectionName;
    vector<Student*> students;

    public:

    Section(string);

    string getSectionName();

    void addStudent(Student*);

    void deleteStudent(Student*);
};

#endif