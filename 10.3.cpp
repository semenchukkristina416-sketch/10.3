#include <iostream>
#include "phonebook.h"
using namespace std;

int main() {
    int n = 0;
    Record* base = new Record[0];

    int choice;

    do {
        cout << "\n========= MENU =========\n";
        cout << "1 - Add record\n";
        cout << "2 - Delete record\n";
        cout << "3 - Edit record\n";
        cout << "4 - Print all\n";
        cout << "5 - Find by phone\n";
        cout << "6 - Find by room\n";
        cout << "7 - Find by name\n";
        cout << "0 - Exit\n";
        cout << "Your choice: ";
        cin >> choice;

        switch (choice) {
        case 1: AddRecord(base, n); break;
        case 2: DeleteRecord(base, n); break;
        case 3: EditRecord(base, n); break;
        case 4: PrintAll(base, n); break;
        case 5: FindByPhone(base, n); break;
        case 6: FindByRoom(base, n); break;
        case 7: FindByName(base, n); break;
        case 0: break;
        default: cout << "Invalid choice.\n";
        }

    } while (choice != 0);

    delete[] base;
    return 0;
}
