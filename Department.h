#ifndef DEPARTMENT_H
#define DEPARTMENT_H
#include<iostream>
#include<vector>
using namespace std;

class Student;
class Subject;
class Faculty;
class Enrollment;
class Section;

class Department
{
    vector<Subject*> subjects;
    vector<Faculty*> faculty;
    vector<Section*> sections;
    vector<Student*> students;
    vector<Enrollment*> enrollments;
    string DepartmentName;

    public:

    Department(string);

    ~Department();

    string getDepartment();

    int findSubject(string name);

    int findStudent(long);

    int findFaculty(long);

    void addSubject();

    bool deleteSubject();

    bool viewSubject();

    void addFaculty();

    bool deleteFaculty();

    bool viewFaculty();

    int findSection(string);

    void addSection();

    bool deleteSection();

    bool viewSection();

    void addStudent();

    bool deleteStudent();

    bool viewStudent();

    void addFacultySubject();

    Enrollment* verifyFacSubStudent(long, long, string);

    void updateMarksStudent();

    void updateStudentAttendance();

    void addStudentSubject();

    int findEnrollmentStudentSubject(long, string);

    void addStudentFaculty();

    bool viewEnrollment();
};

#endif