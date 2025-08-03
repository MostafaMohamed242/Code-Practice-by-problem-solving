// Problem 13
// Max Of Three Numbers

//___________________________________________________My Code
// #include <iostream>
// using namespace std;
// void Readnumber(int &a, int &b, int &c)
// {
//     cout << "Enter First Number : ";
//     cin >> a;
//     cout << "Enter Second Number : ";
//     cin >> b;
//     cout << "Enter Thaird Number : ";
//     cin >> c;
// }
// int Maxnumber(int a, int b, int c)
// {
//     int max;
//     if (a > b && a > c)
//         max = a;
//     else if (b > a && b > c)
//         max = b;
//     else
//         max = c;
//     return max;
// }
// void Printmaxnumber(int max)
// {
//     cout << "Max Number = " << max << endl;
// }
// int main()
// {
//     int a, b, c;
//     Readnumber(a, b, c);
//     Printmaxnumber(Maxnumber(a, b, c));
//     return 0;
// }

//___________________________________________________Abo-Hadhoud Code
// #include <iostream>
// using namespace std;
// void ReadNumbers(int &a, int &b, int &c)
// {
//     cout << "Enter First Number : ";
//     cin >> a;
//     cout << "Enter Second Number : ";
//     cin >> b;
//     cout << "Enter Thaird Number : ";
//     cin >> c;
// }
// int MaxOf3Numbers(int a, int b, int c)
// {
//     if (a > b)
//     {
//         if (a > c)
//             return a;
//         else
//             return c;
//     }
//     if (b > a)
//     {
//         if (b > c)
//             return b;
//         else
//             return c;
//     }
//     return a;
// }
// void PrintMaxNumber(int max)
// {
//     cout << "Max Number = " << max << endl;
// }
// int main()
// {
//     int a, b, c;
//     ReadNumbers(a, b, c);
//     PrintMaxNumber(MaxOf3Numbers(a, b, c));
//     return 0;
// }