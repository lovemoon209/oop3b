#include "Triad.h"

Triad::Triad() : first_(0.0), second_(0.0), third_(0.0) {}

Triad::Triad(double first, double second, double third)
    : first_(first), second_(second), third_(third) {}

Triad::Triad(const Triad &other)
    : first_(other.first_), second_(other.second_), third_(other.third_) {}

Triad &Triad::operator=(const Triad &other) {
  if (this != &other) {
    first_ = other.first_;
    second_ = other.second_;
    third_ = other.third_;
  }
  return *this;
}

double Triad::getFirst() const { return first_; }
double Triad::getSecond() const { return second_; }
double Triad::getThird() const { return third_; }

void Triad::setFirst(double value) { first_ = value; }
void Triad::setSecond(double value) { second_ = value; }
void Triad::setThird(double value) { third_ = value; }

std::string Triad::toString() const {
  return "Triad(" + std::to_string(first_) + ", " + std::to_string(second_) +
         ", " + std::to_string(third_) + ")";
}

Triad &Triad::operator++() {
  ++first_;
  ++second_;
  ++third_;
  return *this;
}

Triad Triad::operator++(int) {
  Triad copy(*this);
  ++(*this);
  return copy;
}

Triad &Triad::operator--() {
  --first_;
  --second_;
  --third_;
  return *this;
}

Triad Triad::operator--(int) {
  Triad copy(*this);
  --(*this);
  return copy;
}

std::ostream &operator<<(std::ostream &out, const Triad &value) {
  return out << value.toString();
}

std::istream &operator>>(std::istream &in, Triad &value) {
  return in >> value.first_ >> value.second_ >> value.third_;
}
