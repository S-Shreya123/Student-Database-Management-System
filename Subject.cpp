#include "Subject.h"
#include "Faculty.h"

Subject::Subject(string name, string code)
{
    SubjectName = name;
    SubjectCode = code;
}

string Subject::getCode()
{
    return SubjectCode;
}
string Subject::getName()
{
    return SubjectName;
}

int Subject::checkFaculty(Faculty *f)
{
    for(int i=0;i<facultyList.size();i++)
    {
        if(facultyList[i]==f)
        {
            return i;
        }
    }
    return -1;
}

void Subject::addFaculty(Faculty *f)
{
    if(checkFaculty(f)!=-1)
    {
        cout<<"Faculty already teaches this subject"<<endl;
        return;
    }
    facultyList.push_back(f);
}

bool Subject::getFaculty()
{
    if(facultyList.size()==0)
    {
        return false;
    }
    return true;
}

void Subject::removeFaculty(Faculty *f)
{
    for(int i=0;i<facultyList.size();i++)
    {
        if(facultyList[i]==f)
        {
            facultyList.erase(facultyList.begin()+i);
            i--;
        }
    }
}