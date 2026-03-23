#include "Vector3D.h"

#include <cmath>

namespace {
constexpr double kEpsilon = 1e-9;
}

Vector3D::Vector3D() : Triad() {}

Vector3D::Vector3D(double x, double y, double z) : Triad(x, y, z) {}

Vector3D::Vector3D(const Vector3D &other) : Triad(other) {}

Vector3D &Vector3D::operator=(const Vector3D &other) {
  Triad::operator=(other);
  return *this;
}

double Vector3D::getX() const { return first_; }
double Vector3D::getY() const { return second_; }
double Vector3D::getZ() const { return third_; }

std::string Vector3D::toString() const {
  return "Vector3D(" + std::to_string(getX()) + ", " + std::to_string(getY()) +
         ", " + std::to_string(getZ()) + ")";
}

Vector3D::operator std::string() const { return toString(); }

Vector3D::operator double() const {
  return std::sqrt(getX() * getX() + getY() * getY() + getZ() * getZ());
}

Vector3D &Vector3D::operator++() {
  Triad::operator++();
  return *this;
}

Vector3D Vector3D::operator++(int) {
  Vector3D copy(*this);
  Triad::operator++();
  return copy;
}

Vector3D &Vector3D::operator--() {
  Triad::operator--();
  return *this;
}

Vector3D Vector3D::operator--(int) {
  Vector3D copy(*this);
  Triad::operator--();
  return copy;
}

Vector3D operator*(const Vector3D &value, double scalar) {
  return Vector3D(value.getX() * scalar, value.getY() * scalar,
                  value.getZ() * scalar);
}

Vector3D operator*(double scalar, const Vector3D &value) {
  return value * scalar;
}

bool operator==(const Vector3D &lhs, const Vector3D &rhs) {
  return std::fabs(lhs.getX() - rhs.getX()) < kEpsilon &&
         std::fabs(lhs.getY() - rhs.getY()) < kEpsilon &&
         std::fabs(lhs.getZ() - rhs.getZ()) < kEpsilon;
}

bool operator!=(const Vector3D &lhs, const Vector3D &rhs) { return !(lhs == rhs); }

bool operator<(const Vector3D &lhs, const Vector3D &rhs) {
  return static_cast<double>(lhs) < static_cast<double>(rhs) - kEpsilon;
}

bool operator<=(const Vector3D &lhs, const Vector3D &rhs) {
  return lhs < rhs || lhs == rhs;
}

bool operator>(const Vector3D &lhs, const Vector3D &rhs) { return rhs < lhs; }

bool operator>=(const Vector3D &lhs, const Vector3D &rhs) { return !(lhs < rhs); }
