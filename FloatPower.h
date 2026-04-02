#pragma once
#include <iostream>
#include <string>

class FloatPower {
private:
    double first;
    double second;

public:
    FloatPower();
    FloatPower(double f, double s);
    FloatPower(const FloatPower& other);

    FloatPower& operator=(const FloatPower& other);

    operator std::string() const;

    FloatPower& operator++();
    FloatPower operator++(int);
    FloatPower& operator--();
    FloatPower operator--(int);

    double power() const;

    friend std::istream& operator>>(std::istream& in, FloatPower& obj);
    friend std::ostream& operator<<(std::ostream& out, const FloatPower& obj);
};

