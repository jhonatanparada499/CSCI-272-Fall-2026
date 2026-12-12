#include <iostream>

class EncapsulatedClass {
private:
  static int count;
  int privateValue;

public:
  EncapsulatedClass(int value) { privateValue = value; }
  void displayPrivateValue() { std::cout << privateValue << std::endl; }
  // Declare the function as a friend
  friend int &GetPrivateValue(EncapsulatedClass &obj);
};

int &GetPrivateValue(EncapsulatedClass &obj) { return obj.privateValue; }

int main() {
  EncapsulatedClass obj(4);
  std::cout << GetPrivateValue(obj) << std::endl;
}
