#include <iostream>
#include <string>
using namespace std;

class Person {
private:
    string firstName;
    int mAge;
    float weight;

public:
    // Constructor
    Person(string name, int age, float w) {
        firstName = name;
        mAge = age;
        weight = w;
    }

    // Getters (from earlier work)
    string getFirstName() {
        return firstName;
    }

    int getAge() {
        return mAge;
    }

    float getWeight() {
        return weight;
    }

    // Conversion operators (NEW PART)
    operator int() {
        return mAge;
    }

    operator string() {
        return firstName;
    }

    operator float() {
        return weight;
    }
};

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