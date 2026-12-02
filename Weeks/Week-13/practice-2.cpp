#include <iostream>
using namespace std;

class Animal {
public:
  void eat() { cout << "Eating..." << '\n'; }
  void sleep() { cout << "Sleeping..." << '\n'; }
};

// [specifier] BaseClassName
class Dog : public Animal {
public:
  void bark() { cout << "Woof" << '\n'; }
};

int main() {
  Animal a1;
  a1.eat();
  a1.sleep();

  cout << "Dog behavior" << '\n';

  Dog d1;
  d1.sleep();
  d1.eat();
  d1.bark();

  return 0;
}
