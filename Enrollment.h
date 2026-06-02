#ifndef ENROLLMENT_H
#define ENROLLMENT_H
#include<iostream>
using namespace std;

class Student;
class Subject;
class Faculty;

class Enrollment
{
    Student *student;
    Subject *subject;
    Faculty *faculty;

    double attendance;
    double marks;

    public:

    Enrollment(Student*, Subject*, Faculty*);

    void setMarks(double);

    long getStudentID();

    long getFacultyID();

    string getSubjectCode();

    void setAttendance(double attend);

    Student* getStudent();

    Subject* getSubject();

    void setFaculty(Faculty*);

    double getMarks();

    double getAttendance();

    Faculty* getFaculty();
};

#endif