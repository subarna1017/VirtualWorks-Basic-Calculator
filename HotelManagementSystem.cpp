#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Hotel
{
    int roomNo;
    string customerName;
    int days;
    double bill;

public:

    void bookRoom()
    {
        cout << "\nEnter Room Number: ";
        cin >> roomNo;

        cin.ignore();

        cout << "Enter Customer Name: ";
        getline(cin, customerName);

        cout << "Enter Number of Days: ";
        cin >> days;

        bill = days * 1000;

        ofstream file("hotel.txt", ios::app);

        file << "Room Number: " << roomNo << endl;
        file << "Customer Name: " << customerName << endl;
        file << "Days: " << days << endl;
        file << "Bill: Rs. " << bill << endl;
        file << "------------------------" << endl;

        file.close();

        cout << "\nRoom Booked Successfully!" << endl;
        cout << "Total Bill: Rs. " << bill << endl;
    }

    void viewBookings()
    {
        ifstream file("hotel.txt");
        string line;

        cout << "\n===== BOOKING DETAILS =====\n";

        if (!file)
        {
            cout << "No booking records found.\n";
            return;
        }

        while (getline(file, line))
        {
            cout << line << endl;
        }

        file.close();
    }
};

int main()
{
    Hotel h;
    int choice;

    do
    {
        cout << "\n===== HOTEL MANAGEMENT SYSTEM =====";
        cout << "\n1. Book Room";
        cout << "\n2. View Booking Details";
        cout << "\n3. Exit";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                h.bookRoom();
                break;

            case 2:
                h.viewBookings();
                break;

            case 3:
                cout << "\nThank you for using our system!";
                break;

            default:
                cout << "\nInvalid Choice!";
        }

    } while (choice != 3);

    return 0;
}
