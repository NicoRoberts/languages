#include <iostream>
#include <vector>
#include <string>
#include <array>
#include "multiply.h"
#include "person.h"

using namespace std;


namespace MyNamespace {
  int a = 2;
  int b = 5;
  int myFunction() {
      return 0;
  }
}
using namespace MyNamespace;

string helloWorld();
int sum(int a, int b);
//void collectUserInput();
void test1(string input);
void test2(string& input);
int factorial(int n);
template<typename SomeType>
SomeType sum2(SomeType a, SomeType b);
void printArray(string cars[]);

struct animal {
  string name;
  int age;
} dog, cat;

enum class Direction { up, down, left, right } dir;

class Shape {
  public:
    int width;
    int height;
    Shape(int w, int h);
    void area();
};

Shape::Shape(int w, int h) : width(w), height(h) {};
void Shape::area() {
  cout << "Area: " << width * height << endl;
}

/* Block Comment Test From Page 2 of 
the C++ Tutorial */
int main() {
  cout << "Hello World: " << helloWorld() << endl;
  cout << "Sum: " << sum(12, 12) << endl;

  //Tutorial Page 2
  cout << "I'm a C++ program" << endl;
  string testString1 = "Test 1";
  string testString2 = "Test 2";
  test1(testString1); // Fixed the variable name in the function call
  test2(testString2);

  //Tutorial Input/Output
  //collectUserInput();

  //Tutorial Functions
  // cout << "Enter the number to find the factorial of: ";
  // int number;
  // cin >> number;
  // cout << "The factorial of " << number << " is " << factorial(number) << endl;

  //Tutorial Templates
  cout << "Sum: " << sum2<int>(12, 12) << endl;

  //Tutorial Namespaces
  cout << "Namespace a: " << MyNamespace::a << endl;
  cout << "Namespace b: " << MyNamespace::b << endl;
  cout << "Namespace Function: " << MyNamespace::myFunction() << endl;

  //Tutorial Array
  string cars[4] = {"Volvo", "BMW", "Ford", "Mazda"};
  array<string, 4> cars2 = {"Volvo", "BMW", "Ford", "Mazda"};
  printArray(cars);
  cout << "My array size: " << cars2.size() << endl;

  //Tutorial Pointers
  int myNum = 100;
  int* myPointer = &myNum;
  cout << "My Number: " << myNum << endl;
  cout << "My Pointer: " << myPointer << endl;
  cout << "My Pointer Value: " << *myPointer << endl;

  //tutorial data scructures
  dog.name = "Dog";
  dog.age = 5;

  cat.name = "Cat";
  cat.age = 3;
  cout << "Dog: " << dog.name << ", Age: " << dog.age << endl;
  cout << "Cat: " << cat.name << ", Age: " << cat.age << endl;


  //Tutorial Enums
  dir = Direction::up;
  if (dir == Direction::up) {
      cout << "The direction is up" << endl;
  }

  //Tutorial Multiply
  cout << "Multiply: " << multiply(12, 12) << endl;

  //Tutorial Person
  Person person = Person(12, "Person");
  cout << "Person: " << person.getName() << ", Age: " << person.getAge() << endl;

  //Tutorial Classes
  Shape shape = Shape(12, 12);
  shape.area();

}

string helloWorld() {
    vector<string> msg {"Hello", "C++", "World", "from", "VS Code", "and the C++ extension!"};
    vector<string> msg2;
    string helloWorld = "";
    for (const string& word : msg) {
        helloWorld += word + " ";
    }
    return helloWorld;
}

int sum(int a, int b) {
    return a + b;
}

// void collectUserInput() {
//     int userNumber;
//     cout << "Enter a number: ";
//     cin >> userNumber;
//     cout << "You entered: " << userNumber << endl;
// }

void test1(string input) {
    cout << "Test: " << input << endl;
}

void test2(string& input) {
    cout << "Test: " << input << endl;
}

// int factorial(int n) {
//     if (n == 0) {
//       return 1;
//     }
//     return n * factorial(n - 1);
// }

template<typename SomeType>
SomeType sum2(SomeType a, SomeType b) {
    return a + b;
}

void printArray(string cars[]) {
    for (int i = 0; i < 4; i++) {
        cout << cars[i] << endl;
    }
}

