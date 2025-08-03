// Problem 8
// Read Mark From User And Print Pass if it grater than 50

//______________________________________________________________________My Code
// #include <iostream>
// using namespace std;
// float Readmark()
// {
//     float mark;
//     cout << "Please , Enter your mark: ";
//     cin >> mark;
//     return mark;
// }
// bool Checkmark(float mark)
// {
//     return (mark >= 50);
// }
// void Printresult(float mark)
// {
//     if (Checkmark(mark))
//     {
//         cout << "Pass" << endl;
//     }
//     else
//     {
//         cout << "Fail" << endl;
//     }
// }
// int main()
// {
//     Printresult(Readmark());
//     return 0;
// }

//_________________________________________________________Abo-Hadhoud Code
// #include <iostream>
// using namespace std;
// enum enpassfail
// {
//     pass = 1,
//     fail = 2
// };
// int Readmark()
// {
//     int mark;
//     cout << "Please , Enter Your Mark: ";
//     cin >> mark;
//     return mark;
// }
// enpassfail Checkmark(int mark)
// {
//     if (mark >= 50)
//     {
//         return enpassfail::pass;
//     }
//     else
//     {
//         return enpassfail::fail;
//     }
// }
// void Printresult(int mark)
// {
//     if (Checkmark(mark) == enpassfail::pass)
//     {
//         cout << "Pass" << endl;
//     }
//     else
//     {
//         cout << "Fail" << endl;
//     }
// }
// int main()
// {
//     Printresult(Readmark());
//     return 0;
// }