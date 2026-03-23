#pragma once

#include <iostream>
#include <string>

class Triad {
protected:
  double first_;
  double second_;
  double third_;

public:
  Triad();
  Triad(double first, double second, double third);
  Triad(const Triad &other);
  virtual ~Triad() = default;

  Triad &operator=(const Triad &other);

  double getFirst() const;
  double getSecond() const;
  double getThird() const;

  void setFirst(double value);
  void setSecond(double value);
  void setThird(double value);

  virtual std::string toString() const;

  virtual Triad &operator++();
  Triad operator++(int);
  virtual Triad &operator--();
  Triad operator--(int);

  friend std::ostream &operator<<(std::ostream &out, const Triad &value);
  friend std::istream &operator>>(std::istream &in, Triad &value);
};
