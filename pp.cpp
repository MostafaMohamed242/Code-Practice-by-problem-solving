#include <iostream>
using namespace std;
struct strinfo
{
    int age;
    bool hasdrivelicense;
    bool hasrecommendation;
};
bool Converttobool(string input)
{
    return (input == "yes" || input == "YES" || input == "Yes");
}
strinfo Readinfo()
{
    strinfo info;
    string license;
    string recommend;
    cout << "Enter Age : ";
    cin >> info.age;
    cout << "Do you have a drive license (yes/no): ";
    cin >> license;
    cout << "Do you have a recommendation (yes/no): ";
    cin >> recommend;
    info.hasdrivelicense = Converttobool(license);
    info.hasrecommendation = Converttobool(recommend);
    return info;
}
bool check(strinfo info)
{
    if (info.hasrecommendation)
        return true;
    else
        return (info.age > 21 && info.hasdrivelicense);
}
void PrintResult(strinfo info)
{
    if (check(info))
        cout << "Hired" << endl;
    else
        cout << "Rejected" << endl;
}
int main()
{
    PrintResult(Readinfo());
    return 0;
}