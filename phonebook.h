#pragma once
#include <string>
using namespace std;

struct Record {
    int phone;      
    int room;       
    int count;      // к≥льк≥сть людей (1Ц4)
    string names[4];
};

// ‘ункц≥њ
void AddRecord(Record*& arr, int& n);
void DeleteRecord(Record*& arr, int& n);
void EditRecord(Record* arr, int n);
void PrintAll(const Record* arr, int n);

void FindByPhone(const Record* arr, int n);
void FindByRoom(const Record* arr, int n);
void FindByName(const Record* arr, int n);