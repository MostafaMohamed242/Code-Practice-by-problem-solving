// Problem 12
// Max OF Two Numbers

//________________________________________________________________My Code
// #include <iostream>
// using namespace std;
// void Readnumber(int &num1, int &num2)
// {
//     cout << "Enter First Number : ";
//     cin >> num1;
//     cout << "Enter Second Number : ";
//     cin >> num2;
// }
// int Maxnumber(int num1, int num2)
// {
//     int max;
//     if (num1 > num2)
//         max = num1;
//     else
//         max = num2;
//     return max;
// }
// void Printresult(int max)
// {
//     cout << "Max Number is : " << max << endl;
// }
// int main()
// {
//     int num1, num2;
//     Readnumber(num1, num2);
//     Printresult(Maxnumber(num1, num2));
//     return 0;
// }

//_______________________________________________________________________Abo-Hadhoud Code
#include <iostream>
using namespace std;
void Readnumber(int &num1, int &num2)
{
    cout << "Enter First Number : ";
    cin >> num1;
    cout << "Enter Second Number : ";
    cin >> num2;
}
int Maxnumber(int num1, int num2)
{
    int max;
    if (num1 > num2)
        max = num1;
    else
        max = num2;
    return max;
}
void Printmaxnumber(int max)
{
    cout << "Max Number = " << max << endl;
}
int main()
{
    int num1, num2;
    Readnumber(num1, num2);
    Printmaxnumber(Maxnumber(num1, num2));
    return 0;
}