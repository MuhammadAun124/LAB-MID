#include <iostream>
using namespace std;
int main(){
    Name * nameArray[3];// Name is a class
    nameArray[0]=new Name("Certified", 'F', "Programmer");// Dynamically allocate memory for the Name object and assign it to the first element of the array
    nameArray[1]= new TitleName("Mr.", "Certified", 'F', "Programmer");// Dynamically allocate memory for the TitleName object and assign it to the second element of the array
    nameArray[2]= new FullName("Mr.", "Certified", 'F', "Programmer", "Failed");// Dynamically allocate memory for the FullName object and assign it to the third element of the array
    for(int i{}; i<3; i++){// For Loop run from 0 to 2
        nameArray[i]->print();// Call the print function for each object
    }
    return 0;// Return 0 to indicate successful execution
}
/*
for first itration i=0
Certified F Programmer
for second itration i=1
Mr. Certified F Programmer
for third itration i=2
Mr. Certified F Programmer Failed
*/
