#include "College.h"
#include "Department.h"

College::~College()
{
    for(int i=0;i<departments.size();i++)
    {
        delete departments[i];
    }
}

int College::findDepartment(string name)
{
    for(int i=0;i<departments.size();i++)
    {
        if(departments[i]->getDepartment()==name)
        {
            return i;
        }
    }
    return -1;
}

void College::addDepartment()
{
    cout<<"Enter the department name"<<endl;
    string name;
    getline(cin>>ws,name);
    if(findDepartment(name)!=-1)
    {
        cout<<"Department already exists"<<endl;
        return;
    }
    Department *d = new Department(name);
    departments.push_back(d);
}

bool College::displayDepartment()
{
    if(departments.size()==0)
    {
        cout<<"No departments available"<<endl;
        return false;
    }
    cout<<"Departments:"<<endl;
    for(int i=0;i<departments.size();i++)
    {
        cout<<departments[i]->getDepartment()<<endl;
    }
    return true;
}

bool College::deleteDepartment()
{
    cout<<"Enter the name of the department to be deleted"<<endl;
    string name;
    getline(cin>>ws,name);
    int x = findDepartment(name);
    if(x!=-1)
    {
        delete departments[x];
        departments.erase(departments.begin()+x);
        cout<<"Department deleted"<<endl;
        return true;
    }
    cout<<"Department not found"<<endl;
    return false;
}

bool College::deleteDepartmentSubject()
{
    cout<<"Enter the name of teh department in which you want to delete a subject"<<endl;
    string name;
    getline(cin>>ws,name);
    int x = findDepartment(name);
    if(x>=0)
    {
        departments[x]->deleteSubject();
        return true;
    }
    cout<<"Department not found"<<endl;
    return false;
}

bool College::viewDepartmentSubject()
{
    cout<<"Enter the name of teh department in which you want to view the subjects"<<endl;
    string name;
    getline(cin>>ws,name);
    int x = findDepartment(name);
    if(x>=0)
    {
        departments[x]->viewSubject();
        return true;
    }
    cout<<"Department not found"<<endl;
    return false;
}

bool College::addDepartmentFaculty()
{
    cout<<"Enter the name of the department in which you want to add a faculty"<<endl;
    string name;
    getline(cin>>ws,name);
    int x = findDepartment(name);
    if(x>=0)
    {
        departments[x]->addFaculty();
        return true;
    }
    cout<<"Department not found"<<endl;
    return false;
}

void College::updateMarksStudent()
{
    string name;
    cout<<"Enter department name"<<endl;
    getline(cin>>ws,name);
    int x = findDepartment(name);
    if(x==-1)
    {
        cout<<"Department not found"<<endl;
        return;
    }

    departments[x]->updateMarksStudent();
}

void College::updateStudentAttendance()
{
    string name;
    cout<<"Enter department name"<<endl;
    getline(cin>>ws,name);
    int x = findDepartment(name);
    if(x==-1)
    {
        cout<<"Department not found"<<endl;
        return;
    }

    departments[x]->updateStudentAttendance();
}

void College::addStudentSubject()
{
    string name;
    cout<<"Enter department name"<<endl;
    getline(cin>>ws,name);
    int x = findDepartment(name);
    if(x==-1)
    {
        cout<<"Department not found"<<endl;
        return;
    }

    departments[x]->addStudentSubject();
}

void College::addStudentFaculty()
{
    string name;
    cout<<"Enter department name"<<endl;
    getline(cin>>ws,name);
    int x = findDepartment(name);
    if(x==-1)
    {
        cout<<"Department not found"<<endl;
        return;
    }

    departments[x]->addStudentFaculty();
}

void College::addDepartmentSubject()
{
    string name;
    cout<<"Enter department name"<<endl;
    getline(cin>>ws,name);
    int x = findDepartment(name);
    if(x==-1)
    {
        cout<<"Department not found"<<endl;
        return;
    }

    departments[x]->addSubject();
}

void College::addDepartmentStudent()
{
    string name;
    cout<<"Enter department name"<<endl;
    getline(cin>>ws,name);
    int x = findDepartment(name);
    if(x==-1)
    {
        cout<<"Department not found"<<endl;
        return;
    }

    departments[x]->addStudent();
}

void College::addDepartmentSection()
{
    string name;
    cout<<"Enter department name"<<endl;
    getline(cin>>ws,name);
    int x = findDepartment(name);
    if(x==-1)
    {
        cout<<"Department not found"<<endl;
        return;
    }

    departments[x]->addSection();
}

void College::deleteDepartmentFaculty()
{
    string name;
    cout<<"Enter department name"<<endl;
    getline(cin>>ws,name);
    int x = findDepartment(name);
    if(x==-1)
    {
        cout<<"Department not found"<<endl;
        return;
    }

    departments[x]->deleteFaculty();
}

void College::deleteDepartmentStudent()
{
    string name;
    cout<<"Enter department name"<<endl;
    getline(cin>>ws,name);
    int x = findDepartment(name);
    if(x==-1)
    {
        cout<<"Department not found"<<endl;
        return;
    }

    departments[x]->deleteStudent();
}

void College::viewDepartmentFaculty()
{
    string name;
    cout<<"Enter department name"<<endl;
    getline(cin>>ws,name);
    int x = findDepartment(name);
    if(x==-1)
    {
        cout<<"Department not found"<<endl;
        return;
    }

    departments[x]->viewFaculty();
}

void College::viewDepartmentStudent()
{
    string name;
    cout<<"Enter department name"<<endl;
    getline(cin>>ws,name);
    int x = findDepartment(name);
    if(x==-1)
    {
        cout<<"Department not found"<<endl;
        return;
    }

    departments[x]->viewStudent();
}

void College::addDepartmentFacultySubject()
{
    string name;
    cout<<"Enter department name"<<endl;
    getline(cin>>ws,name);
    int x = findDepartment(name);
    if(x==-1)
    {
        cout<<"Department not found"<<endl;
        return;
    }

    departments[x]->addFacultySubject();
}

void College::deleteDepartmentSection()
{
    string name;
    cout<<"Enter department name"<<endl;
    getline(cin>>ws,name);

    int x = findDepartment(name);

    if(x==-1)
    {
        cout<<"Department not found"<<endl;
        return;
    }

    departments[x]->deleteSection();
}

void College::viewDepartmentSection()
{
    string name;
    cout<<"Enter department name"<<endl;
    getline(cin>>ws,name);

    int x = findDepartment(name);

    if(x==-1)
    {
        cout<<"Department not found"<<endl;
        return;
    }

    departments[x]->viewSection();
}

void College::viewDepartmentEnrollment()
{
    string name;

    cout<<"Enter department name"<<endl;
    getline(cin>>ws,name);

    int x = findDepartment(name);

    if(x==-1)
    {
        cout<<"Department not found"<<endl;
        return;
    }

    departments[x]->viewEnrollment();
}