#include <iostream>

using namespace std;

class Complex {
private:
  double real;
  double imaginary;

public:
  // Initialize both data members directly.
  Complex(double re, double im) : real(re), imaginary(im) {}
  double getReal() const { return real; }
  double getImaginary() const { return imaginary; }

  // (a + bi) - (c + di) = (a - c) + (b - d)i
  Complex operator-(const Complex &theOther) {
    return Complex(this->real - theOther.real, imaginary - theOther.imaginary);
  }

  // Display an object without changing it.
  void display() const {
    cout << real;
    // Avoid printing "3 + -2i" when the imaginary part is negative.
    if (imaginary < 0) {
      cout << " - " << -imaginary << "i";
    } else {
      cout << " + " << imaginary << "i";
    }
  }
};

int main() { return 0; }
