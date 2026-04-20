#include "Updated Person.h"

// Default constructor
Person::Person() {
    mFirstName = "";
    mWeight = 0.0;
    mAge = 0;
}

// Parameterized constructor
Person::Person(string name, float newWeight, int age) {
    mFirstName = name;
    mWeight = newWeight;
    mAge = age;
}

// Destructor
Person::~Person() {}

// Add weights
float Person::operator+(const Person& otherPerson) {
    return mWeight + otherPerson.mWeight;
}

// Compare names
bool Person::operator==(const Person& otherPerson) {
    return mFirstName == otherPerson.mFirstName;
}

bool Person::operator!=(const Person& otherPerson) {
    return mFirstName != otherPerson.mFirstName;
}

// Compare ages
bool Person::operator<(const Person& otherPerson) {
    return mAge < otherPerson.mAge;
}

bool Person::operator>(const Person& otherPerson) {
    return mAge > otherPerson.mAge;
}