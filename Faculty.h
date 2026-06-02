#ifndef FACULTY_H
#define FACULTY_H
#include<iostream>
#include<vector>
using namespace std;

class Subject;
class Enrollment;

class Faculty
{
    vector<Subject*> subjects;
    string FacultyName;
    long FacultyID;

    public:

    Faculty(string name, long id)
    {
        FacultyName = name;
        FacultyID = id;
    }

    long getID();

    string getName();

    void addSubject(Subject *s);

    void updateMarks(Enrollment *e);

    void updateAttendance(Enrollment *e);

    int findSubject(string subname);

    void removeSubject(Subject *s);
};

#endif