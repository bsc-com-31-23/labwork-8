#ifndef PERSON_H
#define PERSON_H

#include <string>
using namespace std;

class Person {
private:
    string firstName;
    int mAge;
    float weight;

public:
    // Constructor
    Person(string name, int age, float w);

    // Getters (from earlier work)
    string getFirstName();
    int getAge();
    float getWeight();

    // Conversion operators (NEW PART)
    operator int();      // for age
    operator string();   // for name
    operator float();    // for weight
};

#endif