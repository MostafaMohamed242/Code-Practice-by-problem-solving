// Problem 11
// Average Pass & Fail

//_______________________________________________________________My Code & Abo-Hadhoud Code
#include <iostream>
using namespace std;
enum enpassfail
{
    pass = 1,
    fail = 2
};
void Readmark(int &num1, int &num2, int &num3)
{
    cout << "Enter Mark1 : ";
    cin >> num1;
    cout << "Enter Mark2 : ";
    cin >> num2;
    cout << "Enter Mark3 : ";
    cin >> num3;
}
int Calcsum(int num1, int num2, int num3)
{
    return num1 + num2 + num3;
}
float Calcavg(int num1, int num2, int num3)
{
    return float(Calcsum(num1, num2, num3)) / 3;
}
enpassfail Checkavg(float avg)
{
    if (avg >= 50)
    {
        return enpassfail::pass;
    }
    else
    {
        return enpassfail::fail;
    }
}
void Printresult(float avg)
{
    cout << "Average = " << avg << endl;
    if (Checkavg(avg) == enpassfail::pass)
    {
        cout << "You are Pass" << endl;
    }
    else
    {
        cout << "You are Fail" << endl;
    }
}
int main()
{
    int num1, num2, num3;
    Readmark(num1, num2, num3);
    Printresult(Calcavg(num1, num2, num3));
    return 0;
}