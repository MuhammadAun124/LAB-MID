#include <iostream>
using namespace std;
int main(){
    Name * nameArray[3];
    nameArray[0]=new Name("Certified", 'F', "Programmer");
    nameArray[1]= new TitleName("Mr.", "Certified", 'F', "Programmer");
    nameArray[2]= new FullName("Mr.", "Certified", 'F', "Programmer", "Failed");
    for(int i{}; i<3; i++){
        nameArray[i]->print();
    }
    return 0;
}
