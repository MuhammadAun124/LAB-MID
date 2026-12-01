#include <iostream>
using namespace std;
int main()
{
    Name *nameArray[3];
    nameArray[0] = new Name("Certified", 'F', "Programmer");
    nameArray[1] = new TitleName("Mr.", "Certified", 'F', "Programmer");
    nameArray[2] = new FullName("Mr.", "Certified", 'F', "Programmer", "Failed");
    for (int i{}; i < 3; i++)
    {
        nameArray[i]->print();
    } 
    // using dynamic memory allocation without deleting the allocated memory can lead to memory leaks.
    // to avoid this, we should delete the allocated memory after we are done using it.
    for (int i{}; i < 3; i++)
    {
        delete nameArray[i];
    }
    return 0;
}
