#include "FuzzyNumber.h"

FuzzyNumber::FuzzyNumber() : x(0), l(0), r(0) {}
FuzzyNumber::FuzzyNumber(double cx, double cl, double cr)
{
    if (cl < 0 || cr < 0)
    {
        cout << "Error: l and r must be non-negative!" << endl;
        exit(1);
    }
    x = cx; l = cl; r = cr;
}
FuzzyNumber::FuzzyNumber(const FuzzyNumber& f)
{
    x = f.x; l = f.l; r = f.r;
}
FuzzyNumber::~FuzzyNumber() {}

double FuzzyNumber::GetX() const { return x; }
double FuzzyNumber::GetL() const { return l; }
double FuzzyNumber::GetR() const { return r; }

void FuzzyNumber::SetX(double cx) { x = cx; }
void FuzzyNumber::SetL(double cl) { if (cl >= 0) l = cl; else cout << "l must be >=0\n"; }
void FuzzyNumber::SetR(double cr) { if (cr >= 0) r = cr; else cout << "r must be >=0\n"; }

FuzzyNumber& FuzzyNumber::operator=(const FuzzyNumber& f)
{
    x = f.x; l = f.l; r = f.r;
    return *this;
}

// Арифметика
FuzzyNumber FuzzyNumber::operator+(const FuzzyNumber& f) const
{
    return FuzzyNumber(x + f.x, l + f.l, r + f.r);
}

FuzzyNumber FuzzyNumber::operator-(const FuzzyNumber& f) const
{
    return FuzzyNumber(x - f.x, l + f.l, r + f.r);
}

FuzzyNumber FuzzyNumber::Inverse() const
{
    if (x <= 0)
    {
        cout << "Error: x must be > 0 for inverse!" << endl;
        exit(1);
    }
    return FuzzyNumber(1 / (x + r), 1 / x, 1 / (x - l));
}

FuzzyNumber FuzzyNumber::operator/(const FuzzyNumber& f) const
{
    if (f.x <= 0)
    {
        cout << "Error: denominator x must be > 0!" << endl;
        exit(1);
    }
    return FuzzyNumber((x - l) / (f.x + f.r), x / f.x, (x + r) / (f.x - f.l));
}

FuzzyNumber& FuzzyNumber::operator++() { x++; return *this; }    
FuzzyNumber FuzzyNumber::operator++(int) { FuzzyNumber t(*this); x++; return t; } 
FuzzyNumber& FuzzyNumber::operator--() { x--; return *this; }     
FuzzyNumber FuzzyNumber::operator--(int) { FuzzyNumber t(*this); x--; return t; } 

string FuzzyNumber::toString() const
{
    stringstream ss;
    ss << "(" << x - l << ", " << x << ", " << x + r << ")";
    return ss.str();
}

ostream& operator<<(ostream& out, const FuzzyNumber& f)
{
    out << f.toString();
    return out;
}

istream& operator>>(istream& in, FuzzyNumber& f)
{
    cout << "x = "; in >> f.x;
    cout << "l = "; in >> f.l;
    cout << "r = "; in >> f.r;

    if (f.l < 0 || f.r < 0)
    {
        cout << "Error: l and r must be non-negative!" << endl;
        exit(1);
    }
    return in;
}