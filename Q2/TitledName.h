#ifndef NAME_H
#define NAME_H
#include <iostream>
using namespace std;
class Name 
{
    char* FirstName{};
    char MiddleName{};
    char* LastName{};
    public:
    Name();
    Name(const char*, char, const char*);
    Name(const Name&);
    void print(){
        cout<<FirstName<<" "<<MiddleName<<" "<<LastName;
    }
    Name(const char*, const char, const char*);
    Name operator=(const Name&);
    ~Name();
};
ostream& operator<<(ostream&, const Name&);
#endif
