// Problem 14
// Swap Two Numbers

//__________________________________________________________My Code
#include <iostream>
using namespace std;
void ReadNumbers(int &a, int &b)
{
    cout << "Enter First Number: ";
    cin >> a;
    cout << "Enter Second Number: ";
    cin >> b;
}
int SwapNumbers(int &a, int &b)
{
    int swap;
    swap = a;
    a = b;
    b = swap;
    return a, b;
}
void PrintResult(int a, int b)
{
    cout << "First = " << a << ", Second = " << b << endl;
}
int main()
{
    int a, b;
    ReadNumbers(a, b);
    PrintResult(SwapNumbers(a, b), SwapNumbers(a, b));
    return 0;
}

//__________________________________________________________Abo-Hadhoud Code
// #include <iostream>
// using namespace std;
// void ReadNumbers(int &a, int &b)
// {
//     cout << "Enter a Number: ";
//     cin >> a;
//     cout << "Enter b Number: ";
//     cin >> b;
// }
// void Swap(int &a, int &b)
// {
//     int swap;
//     swap = a;
//     a = b;
//     b = swap;
// }
// void PrintNumbers(int a, int b)
// {
//     cout << "a= " << a << ", b= " << b << endl;
// }
// int main()
// {
//     int a, b;
//     ReadNumbers(a, b);
//     PrintNumbers(a, b);
//     Swap(a, b);
//     PrintNumbers(a, b);
//     return 0;
// }