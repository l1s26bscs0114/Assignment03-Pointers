/*
 * Name       : MuhammadHasnain
 * Reg No     : L1S26BSCS0114
 * Assignment : 03 - Pointers
 * Question   : Q5_seat_booking
 */
#include <iostream>
#include <fstream>
using namespace std;

void loadSeats(int* row, int n)
{
    ifstream fin("seats.txt");

    if (fin) {
        for (int i = 0; i < n; i++) {
            fin >> row[i];
        }
        fin.close();
    }
    else {
        for (int i = 0; i < n; i++) {
            row[i] = 0;
        }
    }
}

void saveSeats(const int* row, int n)
{
    ofstream fout("seats.txt");

    for (int i = 0; i < n; i++) {
        fout << *row << " ";
        row++;
    }

    fout.close();
}

bool allSame(const int* first, int count, int value)
{
    for (int i = 0; i < count; i++) {
        if (*(first + i) != value) {
            return false;
        }
    }

    return true;
}

void markSeats(int* first, int count, int value)
{
    for (int i = 0; i < count; i++) {
        *first = value;
        first++;
    }
}

int countFree(const int* row, int n)
{
    int free = 0;

    for (int i = 0; i < n; i++) {
        if (*(row + i) == 0) {
            free++;
        }
    }

    return free;
}

int main()
{
    int row[20];
    int choice;
    int start, count;

    loadSeats(row, 20);

    do {
        cout << "===== Seat Booking =====" << endl;
        cout << "1. Show seats" << endl;
        cout << "2. Book seats" << endl;
        cout << "3. Cancel seats" << endl;
        cout << "4. Count free seats" << endl;
        cout << "5. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Seats: ";

            for (int i = 0; i < 20; i++) {
                if (row[i] == 1) {
                    cout << "X";
                }
                else {
                    cout << ".";
                }
            }

            cout << endl;
        }

        else if (choice == 2) {
            cout << "Enter first seat and how many: ";
            cin >> start >> count;

            if (start < 1 || count < 1 || start + count - 1 > 20) {
                cout << "Invalid seats!" << endl;
            }
            else if (!allSame(row + start - 1, count, 0)) {
                cout << "Seats not available!" << endl;
            }
            else {
                markSeats(row + start - 1, count, 1);
                saveSeats(row, 20);

                cout << "Booked seats " << start << " to "
                    << start + count - 1 << "." << endl;
            }
        }

        else if (choice == 3) {
            cout << "Enter first seat and how many: ";
            cin >> start >> count;

            if (start < 1 || count < 1 || start + count - 1 > 20) {
                cout << "Invalid seats!" << endl;
            }
            else if (!allSame(row + start - 1, count, 1)) {
                cout << "Those seats are not all booked!" << endl;
            }
            else {
                markSeats(row + start - 1, count, 0);
                saveSeats(row, 20);

                cout << "Cancelled seats " << start << " to "
                    << start + count - 1 << "." << endl;
            }
        }

        else if (choice == 4) {
            cout << "Free seats: " << countFree(row, 20) << endl;
        }

        else if (choice == 5) {
            cout << "Goodbye!" << endl;
        }

        else {
            cout << "Invalid choice!" << endl;
        }

        cout << endl;

    } while (choice != 5);

    return 0;
}
