#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    int choice, roll, marks;
    string name;

    while (1)
    {
        cout << "\n1. Add Record";
        cout << "\n2. Display Record";
        cout << "\n3. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        if (choice == 1)
        {
            try
            {
                cout << "\nEnter Roll No: ";
                cin >> roll;

                cout << "Enter Name: ";
                cin >> name;

                cout << "Enter Marks: ";
                cin >> marks;

                if (marks < 0 || marks > 100)
                    throw marks;

                ofstream file("Student.txt", ios::app);

                if (!file)
                    throw "File Error";

                file << roll << " " << name << " " << marks << endl;

                file.close();

                cout << "\nRecord Saved Successfully!";
            }
            catch (int)
            {
                cout << "\nInvalid Marks! Enter between 0 and 100";
            }
            catch (const char *msg)
            {
                cout << "\n" << msg;
            }
        }
        else if (choice == 2)
        {
            ifstream file("Student.txt");

            while (file >> roll >> name >> marks)
            {
                cout << "\nRoll No: " << roll;
                cout << "\nName: " << name;
                cout << "\nMarks: " << marks << endl;
            }

            file.close();
        }
        else if (choice == 3)
        {
            break;
        }
        else
        {
            cout << "\nWrong Choice!";
        }
    }

    return 0;
}