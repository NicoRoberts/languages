#ifndef PERSON_H
#define PERSON_H

#include <string> // Include string for std::string

class Person {
private: // Use private access for data members
    int age;
    std::string name;

public:
    // Constructor
    Person(int age, const std::string& name);

    // Getter for age
    int getAge() const;

    // Setter for age
    void setAge(int newAge);

    // Getter for name
    std::string getName() const;

    // Setter for name
    void setName(const std::string& newName);
};

#endif
