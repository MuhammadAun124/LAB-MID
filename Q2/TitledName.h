#ifndef NAME_H
#define NAME_H
#include <iostream>
using namespace std;
class Name
{
protected:
    char* FirstName{};
    char MiddleName{};
    char* LastName{};
public:
    Name();
    Name(const char*, char, const char*);
    Name(const Name&);
    void print()
    {
        cout << FirstName << " "
             << MiddleName << " "
             << LastName;
    }
    Name& operator=(const Name&);
};
ostream& operator<<(ostream&, const Name&);
#endif
