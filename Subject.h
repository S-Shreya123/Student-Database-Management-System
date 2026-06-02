#ifndef SUBJECT_H
#define SUBJECT_H
#include<iostream>
#include<vector>
using namespace std;

class Faculty;

class Subject
{
    string SubjectName;
    string SubjectCode;
    vector<Faculty*> facultyList;

    public:

    Subject(string, string);

    string getCode();

    string getName();

    int checkFaculty(Faculty*);

    void addFaculty(Faculty*);

    bool getFaculty();

    void removeFaculty(Faculty*);
};

#endif