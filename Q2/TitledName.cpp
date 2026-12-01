#include "prob2.h"
using namespace std;
// Parameterized constructor
TitledName::TitledName(const char* title, const char* first,
                       char middle, const char* last)
    : Name(first, middle, last)
{
    int i = 0;
    while (title[i] != '\0')
        i++;
    Title = new char[i + 1];
    for (int j = 0; j <= i; j++)
        Title[j] = title[j];
}
TitledName::TitledName(const TitledName& other)
    : Name(other)
{
    int i = 0;
    while (other.Title[i] != '\0')
        i++;
    Title = new char[i + 1];
    for (int j = 0; j <= i; j++)
        Title[j] = other.Title[j];
}
void TitledName::setTitle(const char* title)
{
    delete[] Title;
    int i = 0;
    while (title[i] != '\0')
        i++;

    Title = new char[i + 1];
    for (int j = 0; j <= i; j++)
        Title[j] = title[j];
}

TitledName::~TitledName()
{
    delete[] Title;
}
