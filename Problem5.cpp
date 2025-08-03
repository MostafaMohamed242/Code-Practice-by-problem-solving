// Problem 5 :
// The same problem 4 with recommendation

// ______________________________________________________________________________________Best Code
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
    return (input == "Yes" || input == "YES" || input == "yes");
}
strinfo Readinfo()
{
    strinfo info;
    string license;        // عملت متغير للرخصه عشان يستقبل القيمه اللي المستخدم هيدخلها
    string recommendation; // عملت كمان متغير للواسطه عشان يستقبل القيمه اللي المستخدم هيدخلها
    // لي معملتش متغير واحد ؟
    // لو كنت دخلت مثلا اني سني كبير ومعايا رخصه ف هيخزن نعم في المتغير وممعيش واسطه فهيخزن لا في نفس المتغير
    //  ف هياخد القيمه مرتين في نفس المتغير ف هيتعدل قيمتها وهتبقي لاما نعم ف الاتنين لاما لا ف الاتنين
    // وانا عاوز حتي لو ممعوش رخصه بس معاه واسطه يتقبل
    cout << "Enter your age : ";
    cin >> info.age;
    cout << "Do you have a Driver License? (yes/no): ";
    cin >> license; // هنا هياخد القيمه يحطها في الرخصه
    cout << "Do you have a Recommendation? (yes/no): ";
    cin >> recommendation;                                  // هنا هياخد القيمه يحطها في الواسطه
    info.hasdrivelicense = Converttobool(license);          // bool هيشوف متخزن في الرخصه نعم ولا لا وهيحول قيمتها ل
    info.hasrecommendation = Converttobool(recommendation); // bool هيشوف قيمه الواسطه نعم ولا لا وهيحول قيمتها ل
    return info;
}
bool Check(strinfo info)
{
    if (info.hasrecommendation)
    {
        return true;
    }
    else
    {
        return (info.age > 21 && info.hasdrivelicense);
    }
}
void PrintResult(strinfo info)
{
    if (Check(info))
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
