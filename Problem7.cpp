// Problem 7 :
// Print Half Number

// _________________________________________________________________My Code
#include <iostream>
using namespace std;
float ReadNumber()
{
    float number;
    cout << "Enter The Number: ";
    cin >> number;
    return number;
}
float CalclateHalf(float number)
{
    return number / 2;
}
void PrintHalf(float number)
{
    cout << "Half Of Number = " << number << endl;
}
int main()
{
    PrintHalf(CalclateHalf(ReadNumber()));
    return 0;
}