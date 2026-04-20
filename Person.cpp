#include "Person.h"

// Default constructor
Person::Person() {
    mFirstName = "";
    mWeight = 0.0;
    mAge = 0;
}

// Parameterized constructor
Person::Person(string name, float newWeight) {
    mFirstName = name;
    mWeight = newWeight;
    mAge = 0;
}

// Destructor
Person::~Person() {}

// Overloaded + operator (adds weights)
float Person::operator+(const Person& otherPerson) {
    return mWeight + otherPerson.mWeight;
}