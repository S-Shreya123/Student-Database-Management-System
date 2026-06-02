#ifndef COLLEGE_H
#define COLLEGE_H
#include<iostream>
#include<vector>
using namespace std;

class Department;

class College
{
    vector<Department*> departments;

    public:

    ~College();

    int findDepartment(string);

    void addDepartment();

    bool displayDepartment();

    bool deleteDepartment();

    bool deleteDepartmentSubject();

    bool viewDepartmentSubject();

    bool addDepartmentFaculty();

    void updateMarksStudent();

    void updateStudentAttendance();

    void addStudentSubject();

    void addStudentFaculty();

    void addDepartmentSubject();

    void addDepartmentStudent();

    void addDepartmentSection();

    void deleteDepartmentFaculty();

    void deleteDepartmentStudent();

    void viewDepartmentFaculty();

    void viewDepartmentStudent();

    void addDepartmentFacultySubject();

    void deleteDepartmentSection();

    void viewDepartmentSection();

    void viewDepartmentEnrollment();
};

#endif