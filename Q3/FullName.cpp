#include"prob2.h"
using namespace std;
FullName::FullName(const char* title, const char* first, char middle, const char* middle_last, const char* last) {
    int i = 0;
    while (Title[i] != '\0') {
        i++;
    }
    FirstName = new char[i + 1];
    for (int j = 0; j <= i; j++) {
        FirstName[j] = first[j];
    }
    MiddleName = middle;
    i = 0;
    while (last[i] != '\0') {
        i++;
    }
     MiddleLast = new char[i + 1];
    for (int j = 0; j <= i; j++) {
        MiddleLast[j] = middle_last[j];
    }
    LastName = new char[i + 1];
    for (int j = 0; j <= i; j++) {
        LastName[j] = last[j];
    }
}
FullName::FullName(const FullName& other) {
    int i = 0;
    while (other.Title[i] != '\0') {
        i++;
    }
    FirstName = new char[i + 1];
    for (int j = 0; j <= i; j++) {
        FirstName[j] = other.FirstName[j];
    }
    MiddleName = other.MiddleName;
    i = 0;
    while (other.LastName[i] != '\0') {
        i++;
    }
    MiddleLast = new char[i + 1];
    for (int j = 0; j <= i; j++) {
        MiddleLast[j] = other.MiddleLast[j];
    }
    LastName = new char[i + 1];
    for (int j = 0; j <= i; j++) {
        LastName[j] = other.LastName[j];
    }
}





Name::~Name() {
    delete[] Title;
    delete[] FirstName;
    delete[] MiddleLast;
    delete[] LastName;
}
ostream& operator<<(ostream& out, const Name& n) {
    out <<n.Title<< " "
        << n.FirstName << " "
        << n.MiddleName << "F"
        << n.MiddleLast << " "
        << n.LastName;
    return out;
}
