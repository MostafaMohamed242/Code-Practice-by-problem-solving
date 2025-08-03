#include <iostream>
using namespace std;
int ReadNumber()
{
    int number;
    cout << "Enter Number: ";
    cin >> number;
    return number;
}
float Calchalfnumber(int number)
{
    return float(number) / 2;
}
void PrintResult(int number)
{
    cout << "Half of " << to_string(number) << " is " << to_string(Calchalfnumber(number));
}
int main()
{
    PrintResult(ReadNumber());
}