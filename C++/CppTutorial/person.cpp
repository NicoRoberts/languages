#include "person.h"

using namespace std;

Person::Person(int age, const std::string& name) : age(age), name(name) {}

// Getter for age
int Person::getAge() const {
    return age;
}

// Getter for name
std::string Person::getName() const {
    return name;
}