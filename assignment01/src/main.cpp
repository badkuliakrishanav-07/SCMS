#include <iostream>
#include "../include/logger.h"
#include "../include/AuthManager.h"
#include "../include/CourseManager.h"
using namespace std;

int main()
{
    int choice;
    cout << "Select from the following options :" << endl;
    cout << "1. Register " << endl;
    cout << "2. Login " << endl;
    cout << "3. Course Menu " << endl;
    cout << "4. Exit " << endl;
    cin >> choice;

    Logger L1;
    L1.openlog();
    L1.log("SYSTEM STARTED!");

    AuthManager auth(L1);
    CourseManager courseManager(L1);

    if (choice == 1)
    {
       auth.registerUser();
    }
    else if (choice == 2)
    {
        auth.loginUser();
    }
    else if (choice == 3){
        
            int c;
            while (true)
            {
                cout << "\n===== COURSE MENU =====\n";
                cout << "1. Add Course\n";
                cout << "2. Update Course\n";
                cout << "3. Delete Course\n";
                cout << "4. Enroll Student\n";
                cout << "5. Drop Student\n";
                cout << "6. Show All Courses\n";
                cout << "7. Back to Main Menu\n";
                cout << "Enter choice: ";
                cin >> c;

                if (c == 1)
                {
                    L1.log( "Add Course selected");
                    courseManager.addCourse();
                }
                else if (c == 2)
                {
                    L1.log( "Update Course selected");
                    courseManager.updateCourse();
                }
                else if (c == 3)
                {
                    L1.log( "Delete Course selected");
                    courseManager.deleteCourse();
                }
                else if (c == 4)
                {
                    L1.log("Enroll Student selected");
                    courseManager.enrollStudent();
                }
                else if (c == 5)
                {
                    L1.log("Drop Student selected");
                    courseManager.dropStudent();
                }
                else if (c == 6)
                {
                    courseManager.printAllCourses();
                }
                else if (c == 7)
                {
                    break; // return to main menu
                }
                else
                {
                    cout << "Invalid choice!\n";
                }
            }
    }
    else if (choice == 4)
    {
        L1.log("Exiting program ...");
        L1.closelog();
    }
    else
    {
        L1.log("Invalid Option selected !");
    }
}