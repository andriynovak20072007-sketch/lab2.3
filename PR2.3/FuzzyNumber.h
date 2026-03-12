#pragma once
#include <iostream>
#include <string>
#include <sstream>
#include <cstdlib>
using namespace std;

class FuzzyNumber
{
private:
    double x; 
    double l; 
    double r; 

public:

    FuzzyNumber();                  
    FuzzyNumber(double, double, double);
    FuzzyNumber(const FuzzyNumber&);  
    ~FuzzyNumber();

    double GetX() const;
    double GetL() const;
    double GetR() const;

    void SetX(double);
    void SetL(double);
    void SetR(double);

    FuzzyNumber operator+(const FuzzyNumber&) const;
    FuzzyNumber operator-(const FuzzyNumber&) const;
    FuzzyNumber operator/(const FuzzyNumber&) const;
    FuzzyNumber Inverse() const;

    FuzzyNumber& operator=(const FuzzyNumber&);

    FuzzyNumber& operator++();   
    FuzzyNumber operator++(int); 
    FuzzyNumber& operator--();   
    FuzzyNumber operator--(int);  

    string toString() const;

    friend ostream& operator<<(ostream&, const FuzzyNumber&);
    friend istream& operator>>(istream&, FuzzyNumber&);
};