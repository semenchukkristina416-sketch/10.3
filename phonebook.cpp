#include "phonebook.h"
#include <iostream>
#include <iomanip>
using namespace std;


void AddRecord(Record*& arr, int& n) {
    Record* temp = new Record[n + 1];

    for (int i = 0; i < n; i++)
        temp[i] = arr[i];

    cout << "Enter phone (10-99): ";
    cin >> temp[n].phone;

    cout << "Enter room number: ";
    cin >> temp[n].room;

    cout << "How many employees (1-4): ";
    cin >> temp[n].count;

    for (int i = 0; i < temp[n].count; i++) {
        cout << "Employee " << i + 1 << ": ";
        cin >> temp[n].names[i];
    }

    delete[] arr;
    arr = temp;
    n++;

    cout << "Record added.\n";
}


void DeleteRecord(Record*& arr, int& n) {
    int phone;
    cout << "Enter phone to delete: ";
    cin >> phone;

    int index = -1;
    for (int i = 0; i < n; i++)
        if (arr[i].phone == phone)
            index = i;

    if (index == -1) {
        cout << "Not found.\n";
        return;
    }

    Record* temp = new Record[n - 1];
    for (int i = 0, j = 0; i < n; i++) {
        if (i == index) continue;
        temp[j++] = arr[i];
    }

    delete[] arr;
    arr = temp;
    n--;

    cout << "Record deleted.\n";
}


void EditRecord(Record* arr, int n) {
    int phone;
    cout << "Enter phone to edit: ";
    cin >> phone;

    for (int i = 0; i < n; i++) {
        if (arr[i].phone == phone) {
            cout << "New room number: ";
            cin >> arr[i].room;

            cout << "New employee count: ";
            cin >> arr[i].count;

            for (int j = 0; j < arr[i].count; j++) {
                cout << "Employee " << j + 1 << ": ";
                cin >> arr[i].names[j];
            }
            cout << "Record updated.\n";
            return;
        }
    }

    cout << "Not found.\n";
}


void PrintAll(const Record* arr, int n) {
    cout << "\n=======================================================\n";
    cout << left << setw(10) << "Phone"
        << setw(10) << "Room"
        << "Employees\n";
    cout << "-------------------------------------------------------\n";

    for (int i = 0; i < n; i++) {
        cout << left << setw(10) << arr[i].phone
            << setw(10) << arr[i].room;

        for (int j = 0; j < arr[i].count; j++)
            cout << arr[i].names[j] << " ";

        cout << endl;
    }

    cout << "=======================================================\n";
}


// пошук за телефоном

void FindByPhone(const Record* arr, int n) {
    int phone;
    cout << "Enter phone: ";
    cin >> phone;

    for (int i = 0; i < n; i++) {
        if (arr[i].phone == phone) {
            cout << "Room: " << arr[i].room << endl;
            cout << "Employees: ";
            for (int j = 0; j < arr[i].count; j++)
                cout << arr[i].names[j] << " ";
            cout << endl;
            return;
        }
    }
    cout << "Not found.\n";
}

// за приміщеннями

void FindByRoom(const Record* arr, int n) {
    int room;
    cout << "Enter room number: ";
    cin >> room;

    for (int i = 0; i < n; i++) {
        if (arr[i].room == room) {
            cout << "Phone: " << arr[i].phone << endl;
            return;
        }
    }
    cout << "Not found.\n";
}


// пошук за прізвищем

void FindByName(const Record* arr, int n) {
    string name;
    cout << "Enter surname: ";
    cin >> name;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < arr[i].count; j++) {
            if (arr[i].names[j] == name) {
                cout << "Phone: " << arr[i].phone
                    << ", Room: " << arr[i].room << endl;
                return;
            }
        }
    }

    cout << "Not found.\n";
}