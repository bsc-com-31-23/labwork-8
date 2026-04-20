#include <iostream>
#include "Person3.h"
using namespace std;

int main() {
    Person John("John", 25, 70.5);
    Person Jane("Jane", 22, 60.0);

    // Using conversion operators
    int johnAge = John;
    cout << "John's Age: " << johnAge << endl;

    string janeFirstName = Jane;
    cout << "Jane's FirstName: " << janeFirstName << endl;

    float janeWeight = Jane;
    cout << "Jane's Weight: " << janeWeight << endl;

    return 0;
}