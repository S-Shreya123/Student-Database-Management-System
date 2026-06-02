#include "College.h"
#include<iostream>
using namespace std;

int main()
{
    College c;

    int roleChoice;

    do
    {
        cout<<"\n========== COLLEGE MANAGEMENT SYSTEM ==========\n";
        cout<<"1. Management\n";
        cout<<"2. Faculty\n";
        cout<<"3. Student\n";
        cout<<"4. Exit\n";
        cout<<"Enter choice: ";
        cin>>roleChoice;

        switch(roleChoice)
        {
            case 1:
            {
                int mgmtChoice;

                do
                {
                    cout<<"\n========== MANAGEMENT ==========\n";

                    cout<<"1. Add Department\n";
                    cout<<"2. Delete Department\n";
                    cout<<"3. View Departments\n";

                    cout<<"4. Add Subject\n";
                    cout<<"5. Delete Subject\n";
                    cout<<"6. View Subjects\n";

                    cout<<"7. Add Faculty\n";
                    cout<<"8. Delete Faculty\n";
                    cout<<"9. View Faculty\n";

                    cout<<"10. Add Section\n";
                    cout<<"11. Delete Section\n";
                    cout<<"12. View Sections\n";

                    cout<<"13. Add Student\n";
                    cout<<"14. Delete Student\n";
                    cout<<"15. View Students\n";

                    cout<<"16. Assign Subject To Faculty\n";
                    cout<<"17. View Enrollments\n";
                    cout<<"18. Back\n";

                    cout<<"Enter choice: ";
                    cin>>mgmtChoice;

                    switch(mgmtChoice)
                    {
                        case 1:
                            c.addDepartment();
                            break;

                        case 2:
                            c.deleteDepartment();
                            break;

                        case 3:
                            c.displayDepartment();
                            break;

                        case 4:
                            c.addDepartmentSubject();
                            break;

                        case 5:
                            c.deleteDepartmentSubject();
                            break;

                        case 6:
                            c.viewDepartmentSubject();
                            break;

                        case 7:
                            c.addDepartmentFaculty();
                            break;

                        case 8:
                            c.deleteDepartmentFaculty();
                            break;

                        case 9:
                            c.viewDepartmentFaculty();
                            break;

                        case 10:
                            c.addDepartmentSection();
                            break;

                        case 11:
                            c.deleteDepartmentSection();
                            break;

                        case 12:
                            c.viewDepartmentSection();
                            break;

                        case 13:
                            c.addDepartmentStudent();
                            break;

                        case 14:
                            c.deleteDepartmentStudent();
                            break;

                        case 15:
                            c.viewDepartmentStudent();
                            break;

                        case 16:
                            c.addDepartmentFacultySubject();
                            break;

                        case 17: 
                            c.viewDepartmentEnrollment();
                            break;

                        case 18:
                            break;

                        default:
                            cout<<"Invalid choice"<<endl;
                    }

                }while(mgmtChoice != 18);

                break;
            }

            case 2:
            {
                int facChoice;

                do
                {
                    cout<<"\n========== FACULTY ==========\n";

                    cout<<"1. Update Student Marks\n";
                    cout<<"2. Update Student Attendance\n";
                    cout<<"3. View Subjects\n";
                    cout<<"4. Back\n";

                    cout<<"Enter choice: ";
                    cin>>facChoice;

                    switch(facChoice)
                    {
                        case 1:
                            c.updateMarksStudent();
                            break;

                        case 2:
                            c.updateStudentAttendance();
                            break;

                        case 3: c.viewDepartmentSubject();
                            break;

                        case 4:
                            break;

                        default:
                            cout<<"Invalid choice"<<endl;
                    }

                }while(facChoice != 4);

                break;
            }

            case 3:
            {
                int studChoice;

                do
                {
                    cout<<"\n========== STUDENT ==========\n";

                    cout<<"1. Enroll Subject\n";
                    cout<<"2. Select Faculty\n";
                    cout<<"3. View faculty\n";
                    cout<<"4. View subjects\n";
                    cout<<"5. Back\n";

                    cout<<"Enter choice: ";
                    cin>>studChoice;

                    switch(studChoice)
                    {
                        case 1:
                            c.addStudentSubject();
                            break;

                        case 2:
                            c.addStudentFaculty();
                            break;

                        case 3: c.viewDepartmentFaculty();
                            break;

                        case 4: c.viewDepartmentSubject();
                            break; 

                        case 5:
                            break;

                        default:
                            cout<<"Invalid choice"<<endl;
                    }

                }while(studChoice != 5);

                break;
            }

            case 4:
                cout<<"Exiting program..."<<endl;
                break;

            default:
                cout<<"Invalid choice"<<endl;
        }

    }while(roleChoice != 4);

    return 0;
}