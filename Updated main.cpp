#include <iostream>
#include "Updated Person.h"
using namespace std;

int main() {
    Person Jane("Jane", 60.0f, 25);
    Person John("John", 75.0f, 30);

    // Add weights
    float totalWeight = Jane + John;
    cout << "Total weight: " << totalWeight << endl;

    // Compare names
    if (Jane == John) {
        cout << "This is the same person" << endl;
    }

    if (Jane != John) {
        cout << "This is NOT the same person" << endl;
    }

    // Compare ages
    if (Jane < John) {
        cout << "Jane is younger than John" << endl;
    }

    if (John > Jane) {
        cout << "John is older than Jane" << endl;
    }

    return 0;
}