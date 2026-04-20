#pragma once
#include <string>
using namespace std;

class Person {
public:
    Person();
    Person(string name, float newWeight, int age);
    ~Person();

    // Operator overloading
    float operator+(const Person& otherPerson);

    bool operator==(const Person& otherPerson);
    bool operator!=(const Person& otherPerson);

    bool operator<(const Person& otherPerson);
    bool operator>(const Person& otherPerson);

private:
    float mWeight;
    string mFirstName;
    int mAge;
};