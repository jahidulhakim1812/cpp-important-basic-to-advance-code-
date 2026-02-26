#include <iostream>

class Rectangle {
private:
  int length;
  int width;

public:
  Rectangle(int length, int width) {
    this->length = length;
    this->width = width;
  }

  friend int findArea(Rectangle &rectangle);
};

int findArea(Rectangle &rectangle) {
  return rectangle.length * rectangle.width;
}

int main() {
  Rectangle rectangle(10, 20);
  std::cout << "The area of the rectangle is: " << findArea(rectangle) << std::endl;
  return 0;
}
