
#include <iostream>
#include <fstream>
#include <vector>
#include <string>
using namespace std;

class Contact
{
public:
    string name;
    string phone;
    string email;
};

void addContact()
{
    Contact c;

    cin.ignore();

    cout << "\nEnter Name: ";
    getline(cin, c.name);

    cout << "Enter Phone Number: ";
    getline(cin, c.phone);

    cout << "Enter Email: ";
    getline(cin, c.email);

    ofstream file("contacts.txt", ios::app);

    file << c.name << endl;
    file << c.phone << endl;
    file << c.email << endl;

    file.close();

    cout << "\nContact Added Successfully!\n";
}

void viewContacts()
{
    ifstream file("contacts.txt");

    Contact c;
    bool found = false;

    if (!file)
    {
        cout << "\nNo contacts found!\n";
        return;
    }

    cout << "\n===== CONTACT LIST =====\n";

    while (getline(file, c.name) &&
           getline(file, c.phone) &&
           getline(file, c.email))
    {
        found = true;

        cout << "\nName: " << c.name;
        cout << "\nPhone: " << c.phone;
        cout << "\nEmail: " << c.email << endl;
    }

    if (!found)
        cout << "No contacts available.\n";

    file.close();
}

void searchContact()
{
    ifstream file("contacts.txt");

    string searchName;
    Contact c;
    bool found = false;

    cin.ignore();

    cout << "\nEnter name to search: ";
    getline(cin, searchName);

    while (getline(file, c.name) &&
           getline(file, c.phone) &&
           getline(file, c.email))
    {
        if (c.name == searchName)
        {
            cout << "\nContact Found!";
            cout << "\nName: " << c.name;
            cout << "\nPhone: " << c.phone;
            cout << "\nEmail: " << c.email << endl;

            found = true;
        }
    }

    if (!found)
        cout << "\nContact Not Found!\n";

    file.close();
}

void deleteContact()
{
    ifstream file("contacts.txt");
    ofstream temp("temp.txt");

    string deleteName;
    Contact c;
    bool found = false;

    cin.ignore();

    cout << "\nEnter name to delete: ";
    getline(cin, deleteName);

    while (getline(file, c.name) &&
           getline(file, c.phone) &&
           getline(file, c.email))
    {
        if (c.name == deleteName)
        {
            found = true;
        }
        else
        {
            temp << c.name << endl;
            temp << c.phone << endl;
            temp << c.email << endl;
        }
    }

    file.close();
    temp.close();

    remove("contacts.txt");
    rename("temp.txt", "contacts.txt");

    if (found)
        cout << "\nContact Deleted Successfully!\n";
    else
        cout << "\nContact Not Found!\n";
}

int main()
{
    int choice;

    do
    {
        cout << "\n===== CONTACT MANAGEMENT SYSTEM =====";
        cout << "\n1. Add Contact";
        cout << "\n2. View Contacts";
        cout << "\n3. Search Contact";
        cout << "\n4. Delete Contact";
        cout << "\n5. Exit";

        cout << "\n\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                addContact();
                break;

            case 2:
                viewContacts();
                break;

            case 3:
                searchContact();
                break;

            case 4:
                deleteContact();
                break;

            case 5:
                cout << "\nThank you for using Contact Management System!";
                break;

            default:
                cout << "\nInvalid Choice! Try Again.\n";
        }

    } while (choice != 5);

    return 0;
}
