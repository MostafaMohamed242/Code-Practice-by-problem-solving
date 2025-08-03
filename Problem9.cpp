// Problem 9
// Calculate Sum Of 3 Numbers

//_______________________________________________________________________My Code
// #include <iostream>
// using namespace std;
// struct strnumbers
// {
//     int num1, num2, num3;
// };
// strnumbers Readnumbers()
// {
//     strnumbers number;
//     cout << "Enter Number 1: ";
//     cin >> number.num1;
//     cout << "Enter Number 2: ";
//     cin >> number.num2;
//     cout << "Enter Number 3: ";
//     cin >> number.num3;
//     return number;
// }
// int Clacresult(strnumbers number)
// {
//     return (number.num1 + number.num2 + number.num3);
// }
// void Printresult(strnumbers number)
// {
//     cout << "Sum = " << Clacresult(number) << endl;
// }
// int main()
// {
//     Printresult(Readnumbers());
//     return 0;
// }

//_________________________________________________________________________Abo-Hadhoud Code
#include <iostream>
using namespace std;
void Readnumber(int &num1, int &num2, int &num3)
{
    cout << "Enter Number 1: ";
    cin >> num1;
    cout << "Enter Number 2: ";
    cin >> num2;
    cout << "Enter Number 3: ";
    cin >> num3;
}
int Calcsum(int num1, int num2, int num3)
{
    int Result;
    Result = num1 + num2 + num3;
    return Result;
}
void PrintResult(int num1, int num2, int num3)
{
    cout << "Result = " << Calcsum(num1, num2, num3) << endl;
}
int main()
{
    int num1, num2, num3;
    Readnumber(num1, num2, num3);
    PrintResult(num1, num2, num3);
    return 0;
}