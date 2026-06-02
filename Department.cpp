#include "Department.h"
#include "Student.h"
#include "Section.h"
#include "Faculty.h"
#include "Enrollment.h"
#include "Subject.h"

Department::Department(string name)
{
    DepartmentName = name;
}

Department::~Department()
{
    for(int i=0;i<enrollments.size();i++)
    {
        delete enrollments[i];
    }
    for(int i=0;i<students.size();i++)
    {
        delete students[i];
    }
    for(int i=0;i<sections.size();i++)
    {
        delete sections[i];
    }
    for(int i=0;i<faculty.size();i++)
    {
        delete faculty[i];
    }
    for(int i=0;i<subjects.size();i++)
    {
        delete subjects[i];
    }
}

string Department::getDepartment()
{
    return DepartmentName;
}

int Department::findSubject(string name)
{
    for(int i=0;i<subjects.size();i++)
    {
        if(subjects[i]->getCode()==name)
        {
            return i;
        }
    }
    return -1;
}

int Department::findStudent(long id)
{
    for(int i=0;i<students.size();i++)
    {
        if(students[i]->getStudentID()==id)
        {
            return i;
        }
    }
    return -1;
}

int Department::findFaculty(long id)
{
    for(int i=0;i<faculty.size();i++)
    {
        if(faculty[i]->getID()==id)
        {
            return i;
        }
    }
    return -1;
}

void Department::addSubject()
{
    cout<<"Enter the subject name and code"<<endl;
    string name;
    string code;
    getline(cin>>ws,name);
    cin>>code;
    if(findSubject(code)!=-1)
    {
        cout<<"Subject already exists"<<endl;
        return;
    }
    Subject *s = new Subject(name,code);
    subjects.push_back(s);
}

bool Department::deleteSubject()
{
    cout<<"Enter the subject code of the subject you want to delete"<<endl;
    string code;
    cin>>code;
    int x = findSubject(code);
    if(x>=0)
    {
        for(int i = 0;i<enrollments.size();i++)
        {
            if(enrollments[i]->getSubject()==subjects[x])
            {
                cout<<"Students are enrolled in this subject. Subject cannot be deleted"<<endl;
                return false;
            }
        }
        for(int i = 0;i<enrollments.size();i++)
        {
            if(enrollments[i]->getSubject()==subjects[x])
            {
                Enrollment *e = enrollments[i];
                enrollments.erase(enrollments.begin() + i);
                delete e;
                i--;
            }
        }
        Subject *s = subjects[x];
        for(int i=0;i<faculty.size();i++)
        {
            faculty[i]->removeSubject(s);
        }
        subjects.erase(subjects.begin()+x);
        delete s;
        cout<<"Subject deleted"<<endl;
        return true;
    }
    cout<<"Requested subject not found"<<endl;
    return false;
}

bool Department::viewSubject()
{
    if(subjects.size()==0)
    {
        cout<<"No subjects found"<<endl;
        return false;
    }
    for(int i=0;i<subjects.size();i++)
    {
        cout<<"Name: "<<subjects[i]->getName()<<endl;
        cout<<"Subject code: "<<subjects[i]->getCode()<<endl;
    }
        return true;
}

void Department::addFaculty()
{
    cout<<"Enter the Faculty name and ID"<<endl;
    string name;
    long id;
    getline(cin>>ws,name);
    cin>>id;
    if(findFaculty(id)!=-1)
    {
        cout<<"Faculty already exists"<<endl;
        return;
    }
    Faculty *f = new Faculty(name,id);
    faculty.push_back(f);
}

bool Department::deleteFaculty()
{
    cout<<"Enter the ID of the faculty you want to delete"<<endl;
    long id;
    cin>>id;
    int x = findFaculty(id);
    if(x>=0)
    {
        for(int i=0;i<enrollments.size();i++)
        {
            if(enrollments[i]->getFacultyID()==id)
            {
                enrollments[i]->setFaculty(NULL);
            }
        }
        Faculty *f = faculty[x];
        for(int i=0;i<subjects.size();i++)
        {
            subjects[i]->removeFaculty(f);
        }
        faculty.erase(faculty.begin()+x);
        delete f;
        cout<<"Faculty deleted"<<endl;
        return true;
    }
    cout<<"Requested Faculty not found"<<endl;
    return false;
}

bool Department::viewFaculty()
{
    if(faculty.size()==0)
    {
        cout<<"No faculty found"<<endl;
        return false;
    }
    for(int i=0;i<faculty.size();i++)
    {
        cout<<"Name: "<<faculty[i]->getName()<<endl;
        cout<<"Faculty ID: "<<faculty[i]->getID()<<endl;
    }
    return true;
}

int Department::findSection(string name)
{
    for(int i=0;i<sections.size();i++)
    {
        if(sections[i]->getSectionName()==name)
        {
            return i;
        }
    }
    return -1;
}

void Department::addSection()
{
    cout<<"Enter the Section name"<<endl;
    string name;
    getline(cin>>ws,name);
    if(findSection(name)!=-1)
    {
        cout<<"Section already exists"<<endl;
        return;
    }
    Section *s = new Section(name);
    sections.push_back(s);
}

bool Department::deleteSection()
{
    cout<<"Enter the name of the section you want to delete"<<endl;
    string name;
    getline(cin>>ws,name);
    int x = findSection(name);
    for(int i=0;i<students.size();i++)
    {
        if(students[i]->getSection()==name)
        {
            cout<<"Student present in this section. Section cannot be deleted"<<endl;
            return false;
        }
    }
    if(x>=0)
    {
        Section *s = sections[x];
        sections.erase(sections.begin()+x);
        delete s;
        cout<<"Section deleted"<<endl;
        return true;
    }
    cout<<"Requested Section not found"<<endl;
    return false;
}

bool Department::viewSection()
{
    if(sections.size()==0)
    {
        cout<<"No Section found"<<endl;
        return false;
    }
    for(int i=0;i<sections.size();i++)
    {
        cout<<"Name: "<<sections[i]->getSectionName()<<endl;
    }
    return true;
}

void Department::addStudent()
{
    cout<<"Enter the name, ID and section of the student"<<endl;
    string name;
    long id;
    string section;
    getline(cin>>ws,name);
    cin>>id;
    cin>>section;
    if(findStudent(id)!=-1)
    {
        cout<<"Student already present"<<endl;
        return;
    }
    int x = findSection(section);
    if(findSection(section)==-1)
    {
        cout<<"Invalid section"<<endl;
        return;
    }
    Student *s = new Student(name,id,sections[x]);
    sections[x]->addStudent(s);
    students.push_back(s);
}

bool Department::deleteStudent()
{
    cout<<"Enter the ID of the student you want to delete"<<endl;
    long id;
    cin>>id;
    int x = findStudent(id);
    if(x!=-1)
    {
        for(int i = 0;i<enrollments.size();i++)
        {
            if(enrollments[i]->getStudent()==students[findStudent(id)])
            {
                Enrollment *e = enrollments[i];
                enrollments.erase(enrollments.begin() + i);
                delete e;
                i--;
            }
        }
        Student *s = students[x];
        students.erase(students.begin()+x);
        int y = findSection(s->getSection());
        sections[y]->deleteStudent(s);
        delete s;
        cout<<"Student deleted"<<endl;
        return true;
    }
    cout<<"Student not found"<<endl;
    return false;
}

bool Department::viewStudent()
{
    if(students.size()==0)
    {
        cout<<"Section is empty"<<endl;
        return false;
    }
    for(int i=0;i<students.size();i++)
    {
        cout<<"Name: "<<students[i]->getStudentName()<<endl;
        cout<<"Student ID: "<<students[i]->getStudentID()<<endl;
        cout<<"Section: "<<students[i]->getSection()<<endl;
    }
    return true;
}

void Department::addFacultySubject()
{
    cout<<"Enter faculty ID"<<endl;
    long id;
    cin>>id;
    cout<<"Enter the subect id"<<endl;
    string subid;
    cin>>subid;
    int x = findFaculty(id);
    int y = findSubject(subid);
    if(x==-1)
    {
        cout<<"Invalid faculty ID"<<endl;
        return;
    }
    if(y==-1)
    {
        cout<<"Invalid subject id"<<endl;
        return;
    }
    if(faculty[x]->findSubject(subid)!=-1)
    {
        cout<<"Subject already assigned"<<endl;
        return;
    }
    faculty[x]->addSubject(subjects[y]);
    subjects[y]->addFaculty(faculty[x]);
}

Enrollment* Department::verifyFacSubStudent(long studid, long facid, string subcode)
{
    for(int i=0;i<enrollments.size();i++)
    {
        if(((enrollments[i]->getStudentID())==studid)&&(enrollments[i]->getFacultyID()==facid)&&(enrollments[i]->getSubjectCode()==subcode))
        {
            return enrollments[i];
        }
    }
    cout<<"Enrollment not found"<<endl;
    return NULL;
}

void Department::updateMarksStudent()
{
    cout<<"Enter your ID, student ID and the subject code"<<endl;
    long facid;
    long studid;
    string subid;
    cin>>facid;
    cin>>studid;
    cin>>subid;
    if(verifyFacSubStudent(studid,facid,subid)!=NULL)
    {
        faculty[findFaculty(facid)]->updateMarks(verifyFacSubStudent(studid,facid,subid));
        cout<<"Marks updated"<<endl;
    }
}

void Department::updateStudentAttendance()
{
    cout<<"Enter your ID, student ID and the subject code"<<endl;
    long facid;
    long studid;
    string subid;
    cin>>facid;
    cin>>studid;
    cin>>subid;
    if(verifyFacSubStudent(studid,facid,subid)!=NULL)
    {
        faculty[findFaculty(facid)]->updateAttendance(verifyFacSubStudent(studid,facid,subid));
    }
}

void Department::addStudentSubject()
{
    cout<<"Enter your ID"<<endl;
    long id;
    cin>>id;
    if(findStudent(id)==-1)
    {
        cout<<"Invalid student ID"<<endl;
        return;
    }
    cout<<"Enter the subject ID"<<endl;
    string subid;
    cin>>subid;
    if(findSubject(subid)==-1)
    {
        cout<<"Invalid subject ID"<<endl;
        return;
    }
    else if(subjects[findSubject(subid)]->getFaculty()==false)
    {
        cout<<"Faculty for this subject doesn't exist yet"<<endl;
        return;
    }
    if(findEnrollmentStudentSubject(id, subid)!=-1)
    {
        cout<<"Already enrolled"<<endl;
        return;
    }
    Enrollment *e = new Enrollment(students[findStudent(id)],subjects[findSubject(subid)],NULL);
    enrollments.push_back(e);
    cout<<"Student enrolled"<<endl;
}

int Department::findEnrollmentStudentSubject(long studid, string subcode)
{
    for(int i=0;i<enrollments.size();i++)
    {
        if((enrollments[i]->getStudent()==students[findStudent(studid)])&&(enrollments[i]->getSubject()==subjects[findSubject(subcode)]))
        {
            return i;
        }
    }
    return -1;
}

void Department::addStudentFaculty()
{
    cout<<"Enter your ID"<<endl;
    long studid;
    cin>>studid;
    if(findStudent(studid)==-1)
    {
        cout<<"Invalid student ID"<<endl;
        return;
    }
    cout<<"Enter the faculty ID"<<endl;
    long facid;
    cin>>facid;
    if(findFaculty(facid)==-1)
    {
        cout<<"Invalid faculty ID"<<endl;
        return;
    }
    cout<<"Enter the subject ID"<<endl;
    string subid;
    cin>>subid;
    if(findSubject(subid)==-1)
    {
        cout<<"Invalid subject ID"<<endl;
        return;
    }
    if(findEnrollmentStudentSubject(studid, subid)==-1)
    {
        cout<<"Student hasn't been enrolled in this subject"<<endl;
        return;
    }
    if(faculty[findFaculty(facid)]->findSubject(subid)==-1)
    {
        cout<<"Subject is not taught by the entered faculty"<<endl;
        return;
    }
    if(enrollments[findEnrollmentStudentSubject(studid,subid)]->getFacultyID()!=-1)
    {
        cout<<"Faculty already present for this subject"<<endl;
        return;
    }
    enrollments[findEnrollmentStudentSubject(studid, subid)]->setFaculty(faculty[findFaculty(facid)]);
    cout<<"Faculty added"<<endl;
}

bool Department::viewEnrollment()
{
    if(enrollments.size()==0)
    {
        cout<<"No enrollments found"<<endl;
        return false;
    }

    for(int i=0;i<enrollments.size();i++)
    {
        cout<<"\nEnrollment "<<i+1<<endl;

        cout<<"Student Name: "
            <<enrollments[i]->getStudent()->getStudentName()
            <<endl;

        cout<<"Student ID: "
            <<enrollments[i]->getStudentID()
            <<endl;

        cout<<"Subject Code: "
            <<enrollments[i]->getSubjectCode()
            <<endl;

        cout<<"Subject Name: "
            <<enrollments[i]->getSubject()->getName()
            <<endl;

        if(enrollments[i]->getFaculty()!=NULL)
        {
            cout<<"Faculty Name: "
                <<enrollments[i]->getFaculty()->getName()
                <<endl;

            cout<<"Faculty ID: "
                <<enrollments[i]->getFacultyID()
                <<endl;
        }
        else
        {
            cout<<"Faculty: Not Assigned"<<endl;
        }

        cout<<"Marks: "
            <<enrollments[i]->getMarks()
            <<endl;

        cout<<"Attendance: "
            <<enrollments[i]->getAttendance()
            <<endl;
    }

    return true;
}