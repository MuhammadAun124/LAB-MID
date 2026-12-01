#include"prob1.h"
using namespace std;
Name::Name(const char* first, char middle, const char* last) {
    int i = 0;
    while (first[i] != '\0') {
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
    LastName = new char[i + 1];
    for (int j = 0; j <= i; j++) {
        LastName[j] = last[j];
    }
}
Name Name::operator=(const Name &)
{
    return Name();
}
Name::Name(const Name &other)
{
    int i = 0;
    while (other.FirstName[i] != '\0') {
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
    LastName = new char[i + 1];
    for (int j = 0; j <= i; j++) {
        LastName[j] = other.LastName[j];
    }
}
Name::~Name() {
    delete[] FirstName;
    delete[] LastName;
}
ostream& operator<<(ostream& out, const Name& n) {
    out << n.FirstName << " "
        << n.MiddleName << "O"
        << n.LastName;
    return out;
}
