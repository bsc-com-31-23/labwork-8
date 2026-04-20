#include "Person3.h"

// Constructor
Person::Person(string name, int age, float w) {
    firstName = name;
    mAge = age;
    weight = w;
}

// Getters
string Person::getFirstName() {
    return firstName;
}

int Person::getAge() {
    return mAge;
}

float Person::getWeight() {
    return weight;
}

// Conversion operators
Person::operator int() {
    return mAge;
}

Person::operator string() {
    return firstName;
}

Person::operator float() {
    return weight;
}