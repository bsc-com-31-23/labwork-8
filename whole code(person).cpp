#include <iostream>
#include <string>
using namespace std;

// ================== BOX CLASS ==================
class Box {
private:
    double length;
    double breadth;
    double height;

public:
    void SetLength(double l) { length = l; }
    void SetBreadth(double b) { breadth = b; }
    void SetHeight(double h) { height = h; }

    double GetVolume() {
        return length * breadth * height;
    }

    // Overload + operator
    Box operator+(const Box& other) {
        Box temp;
        temp.length = length + other.length;
        temp.breadth = breadth + other.breadth;
        temp.height = height + other.height;
        return temp;
    }
};

// ================== PERSON CLASS ==================
class Person {
public:
    Person() {
        mFirstName = "";
        mWeight = 0.0;
        mAge = 0;
    }

    Person(string name, float weight, int age) {
        mFirstName = name;
        mWeight = weight;
        mAge = age;
    }

    // Add weights
    float operator+(const Person& other) {
        return mWeight + other.mWeight;
    }

    // Compare names
    bool operator==(const Person& other) {
        return mFirstName == other.mFirstName;
    }

    bool operator!=(const Person& other) {
        return mFirstName != other.mFirstName;
    }

    // Compare ages
    bool operator<(const Person& other) {
        return mAge < other.mAge;
    }

    bool operator>(const Person& other) {
        return mAge > other.mAge;
    }

private:
    float mWeight;
    string mFirstName;
    int mAge;
};

// ================== MAIN FUNCTION ==================
int main() {

    // ----------- QUESTION 1 (BOX) -----------
    Box Box1, Box2, Box3;
    double volume = 0.0;

    Box1.SetLength(6.0);
    Box1.SetBreadth(7.0);
    Box1.SetHeight(5.0);

    Box2.SetLength(12.0);
    Box2.SetBreadth(13.0);
    Box2.SetHeight(10.0);

    volume = Box1.GetVolume();
    cout << "Volume of Box1: " << volume << endl;

    volume = Box2.GetVolume();
    cout << "Volume of Box2: " << volume << endl;

    Box3 = Box1 + Box2;

    volume = Box3.GetVolume();
    cout << "Volume of Box3: " << volume << endl;


    cout << endl; // spacing


    // ----------- QUESTION 2 (PERSON) -----------
    Person Jane("Jane", 60.0f, 25);
    Person John("John", 75.0f, 30);

    float totalWeight = Jane + John;
    cout << "Total weight: " << totalWeight << endl;

    if (Jane == John) {
        cout << "This is the same person" << endl;
    }

    if (Jane != John) {
        cout << "This is NOT the same person" << endl;
    }

    if (Jane < John) {
        cout << "Jane is younger than John" << endl;
    }

    if (John > Jane) {
        cout << "John is older than Jane" << endl;
    }

    return 0;
}