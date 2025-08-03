// Problem 4
// Hired Case 1  برنامج يطبعلي مقبول لو سنه الشخص فوق ال 21 سنه ومعاه رخصه غير كد مرفوض

// ______________________________________________________________________________________Best Code
#include <iostream>
using namespace std;
struct strinfo
{
    int age;
    bool hasdrivelicense;
};
bool Converttobool(string input)
{
    return (input == "Yes" || input == "YES" || input == "yes");
}
strinfo Readinfo()
{
    strinfo info;
    string license; // متغير ياخد قيمه الرخصه سواء نعم او لا
    cout << "Enter your age : ";
    cin >> info.age;
    cout << "Do you have a Driver License? (yes/no): ";
    cin >> license;                                // هنا هياخد القيمه يحطها في الرخصه
    info.hasdrivelicense = Converttobool(license); // bool هيشوف متخزن في الرخصه نعم ولا لا وهيحول قيمتها ل
    return info;
}
bool Check(strinfo info)
{
    return (info.age > 21 && info.hasdrivelicense); // True رجعلي لو الشرط دا اتحقق
}
void PrintResult(strinfo info)
{
    if (Check(info)) // True لو بعتت
    {
        cout << "Hired" << endl;
    }
    else
    {
        cout << "Rejected" << endl;
    }
}
int main()
{
    PrintResult(Readinfo());
    return 0;
}

// ______________________________________________________________________________________Abo-Hadhoud Code
// #include <iostream>
// using namespace std;
// struct strinfo
// {
//     int age;
//     bool drivelicense;
// };
// strinfo Readinfo()
// {
//     strinfo info;
//     cout << "Enter your Age: ";
//     cin >> info.age;
//     cout << "Do you have a License?  ";
//     cin >> info.drivelicense;
//     return info;
// }
// bool Isaccepted(strinfo info)
// {
//     return (info.age > 21 && info.drivelicense);
// }
// void Printresult(strinfo info)
// {
//     if (Isaccepted(info))
//     {
//         cout << "Hired" << endl;
//     }
//     else
//     {
//         cout << "Rejected" << endl;
//     }
// }
// int main()
// {
//     Printresult(Readinfo());
//     return 0;
// }

//______________________________________________________________________________________My Code
// #include <iostream>
// using namespace std;
// struct strinfo
// {
//     int age;
//     string license;
// };
// void Readinfo(strinfo &info)
// {
//     cout << "Enter your Age: ";
//     cin >> info.age;
//     cout << "Do you have a License? (Enter Yes Or No): ";
//     cin >> info.license;
// }
// void Check(strinfo info)
// {
//     if (info.age > 21 && (info.license == "Yes" || info.license == "yes"))
//     {
//         cout << "Hired" << endl;
//     }
//     else
//     {
//         cout << "Rejected" << endl;
//     }
// }
// int main()
// {
//     strinfo info;
//     Readinfo(info);
//     Check(info);
//     return 0;
// }