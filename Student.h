#ifndef STUDENT_H
#define STUDENT_H
#include<iostream>
#include<vector>
using namespace std;

class Section;

class Student
{
    string StudentName;
    long StudentID;
    Section* section;
    int semester;
    vector<string> certificates;

    public:

    Student(string, long,Section*);

    long getStudentID();

    string getStudentName();

    string getSection();
};

#endif