#include "Vector3D.h"

#include <iostream>

int main() {
  Vector3D a(1.0, 2.0, 3.0);
  Vector3D b(2.0, 2.0, 2.0);
  Vector3D c = 3.0 * a;

  std::cout << a << '\n';
  std::cout << b << '\n';
  std::cout << c << '\n';

  std::cout << "length(a) = " << static_cast<double>(a) << '\n';
  std::cout << "a == b: " << (a == b) << '\n';
  std::cout << "a < c: " << (a < c) << '\n';

  a++;
  --b;

  std::cout << "a after ++: " << a << '\n';
  std::cout << "b after --: " << b << '\n';

  Vector3D array[2] = {Vector3D(0.0, 1.0, 0.0), Vector3D(5.0, 5.0, 5.0)};
  std::cout << array[0] << '\n';
  std::cout << array[1] << '\n';

  return 0;
}
