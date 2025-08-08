#include <iostream>
using namespace std;
int main()
{
    float var1, var2, var3;
    bool typeInput;

    cout << "if these inputs are sides enter 1 or angles enter 0 :";
    cin >> typeInput;

    cout << " var1 = ";
    cin >> var1;

    cout << " var2 = ";
    cin >> var2;

    cout << " var3 = ";
    cin >> var3;
    
    if (typeInput) {
        if (((var1 + var2) > var3) && ((var3 + var2) > var1) && ((var1 + var3) > var2)) {
            if (var1 == var2 == var3)
            {
                cout << "this is an equilateral triangle";
            }
            else if (var1==var2 || var2==var3 || var3==var1)
            {
                cout << "this is an Isosceles triangle";
            }
            else
            {
                cout << "This is an scalene triangle";
            }
        }
        else {
            cout << "these inputs are not triangle ";
        }


    }
    else {
        if (var1 + var2 + var3 == 180) {
            if (var1 == var2 == var3)
            {
                cout << "this is an equilateral triangle";
            }
            else if (var1 == var2 || var2 == var3 || var3 == var1)
            {
                cout << "this is an Isosceles triangle";
            }
            else
            {
                cout << "This is an scalene triangle";
            }
        }
        else {
            cout << "invalid input ";
        }
    }
    
    

    return 0;
}

