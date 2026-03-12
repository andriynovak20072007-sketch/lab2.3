#include <iostream>
#include "FuzzyNumber.h"
using namespace std;

#pragma pack(push,1)
class PackedFuzzyNumber
{
public:
    double x, l, r;
};
#pragma pack(pop)

int main()
{
    cout << "Size of FuzzyNumber without pack: " << sizeof(FuzzyNumber) << endl;
    cout << "Size of FuzzyNumber with pack(1): " << sizeof(PackedFuzzyNumber) << endl;

    
    FuzzyNumber a;              
    FuzzyNumber b(5, 1, 2);     
    FuzzyNumber c = b;
    cout << "Fuzzy b = " << b << endl;

    FuzzyNumber d = a + b;
    FuzzyNumber e = b - c;
    FuzzyNumber f = b / FuzzyNumber(2, 0.5, 1);

    cout << "a+b = " << d << endl;
    cout << "b-c = " << e << endl;
    cout << "b/denom = " << f << endl;

    cout << "Prefix ++ b: " << ++b << endl;
    cout << "Postfix ++ b: " << b++ << endl;
    cout << "After increment b: " << b << endl;

    FuzzyNumber x;
    cout << "Enter FuzzyNumber x:" << endl;
    cin >> x;
    cout << "You entered: " << x << endl;

    FuzzyNumber arr[3] = { a, b, c };
    cout << "Array of FuzzyNumbers:" << endl;
    for (int i = 0;i < 3;i++)
        cout << arr[i] << endl;

    cin.get(); 
    return 0;
}