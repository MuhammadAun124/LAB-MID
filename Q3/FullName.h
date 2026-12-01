#ifndef FULLNAME_H
#define FULLNAME_H
#include <iostream>
using namespace std;
class FullName
{
    char* Title{};
    char* FirstName{};
    char MiddleName{};
    char* MiddleLast{}
    char* LastName{};
    public:
    FullName();
    FullName(const char*, const char*, char, const char*, const char*);
    FullName(const FullName&);
    
    void print(){
        cout<<Title<<" "<<FirstName<<" "<<MiddleName<<" "<<MiddleLast<<" "<<LastName;
    }

    ~Name();

};
ostream& operator<<(ostream&, const FullName&);
#endif
