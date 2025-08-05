#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> data;
    int choice, value, newValue;

    do
    {
        cout << " CRUD Menu" << endl;
        cout << "1. Add (Create)" << endl;
        cout << "2. Display (Read)" << endl;
        cout << "3. Modify (Update)" << endl;   
        cout << "4. Delete" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1)
        {
            cout << "Enter value to add: ";
            cin >> value;
            data.push_back(value);
            cout << "Value added :" << endl;
        }
        else if (choice == 2)
        {
            cout << "Current data: ";
            for (int i = 0; i < data.size(); i++)
            {
                cout << data[i] << " ";
            }
            cout << endl;
        }
        else if (choice == 3)
        {
            cout << "Enter value to update: ";
            cin >> value;
            cout << "Enter new value: ";
            cin >> newValue;

            for (int i = 0; i < data.size(); i++)
            {
                if (data[i] == value)
                {
                    data[i] = newValue;
                    cout << "Value updated :" << endl;
                    break;
                }
            }
        }
        else if (choice == 4)
        {
            cout << "Enter value to delete: ";
            cin >> value;

            for (int i = 0; i < data.size(); i++)
            {
                if (data[i] == value)
                {
                    data.erase(data.begin() + i);
                    cout << "Value deleted :" << endl;
                    break;
                }
            }
        }
        else if (choice == 5)
        {
            cout << "Exiting :" << endl;
        }
        else
        {
            cout << "Invalid choice :" << endl;
        }

    } while (choice != 5);

    return 0;
}