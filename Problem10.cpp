// Problem 10
// Calculate Average Of 3 Numbers

//____________________________________________________My Code
// #include <iostream>
// using namespace std;
// void Readnumber(int &num1, int &num2, int &num3)
// {
//     cout << "Enter Number 1: ";
//     cin >> num1;
//     cout << "Enter Number 2: ";
//     cin >> num2;
//     cout << "Enter Number 3: ";
//     cin >> num3;
// }
// int Calcavg(int num1, int num2, int num3)
// {
//     return (num1 + num2 + num3) / 3;
// }
// void Printaverage(int avg)
// {
//     cout << "Average = " << avg << endl;
// }
// int main()
// {
//     int num1, num2, num3;
//     Readnumber(num1, num2, num3);
//     Printaverage(Calcavg(num1, num2, num3));
//     return 0;
// }

//____________________________________________________Abo-Hadhoud Code
// #include <iostream>
// using namespace std;
// #include <algorithm>
// #include <cmath>
// void Readnumber(int &num1, int &num2, int &num3)
// {
//     cout << "Enter Number 1: ";
//     cin >> num1;
//     cout << "Enter Number 2: ";
//     cin >> num2;
//     cout << "Enter Number 3: ";
//     cin >> num3;
// }
// int Calcsum(int num1, int num2, int num3)
// {
//     return (num1 + num2 + num3);
// }
// float Calcavg(int num1, int num2, int num3)
// {
//     return float(Calcsum(num1, num2, num3)) / 3;
// }
// void Printavg(float avg)
// {
//     cout << "Average = " << avg << endl;
// }
// int main()
// {
//     int num1, num2, num3;
//     Readnumber(num1, num2, num3);
//     Printavg(Calcavg(num1, num2, num3));
//     return 0;
// }