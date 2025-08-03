// Problem 6:
// Read First name and last name from user and print them

// ________________________________________________________________________My Code
// #include <iostream>
// using namespace std;
// struct strinfo
// {
//     string firstname;
//     string lastname;
// };
// strinfo Readinfo()
// {
//     strinfo info;
//     cout << "Enter The First Name: ";
//     cin >> info.firstname;
//     cout << "Enter The Last Name: ";
//     cin >> info.lastname;
//     return info;
// }
// void PrintFullastname(strinfo info)
// {
//     cout << "Name: " << info.firstname << " " << info.lastname << endl;
// }
// int main()
// {
//     PrintFullastname(Readinfo());
//     return 0;
// }

// ____________________________________________________________________________Abo-Hadhoud Code
// #include <iostream>
// using namespace std;
// struct strinfo
// {
//     string firstname;
//     string lastname;
// };
// strinfo Readinfo()
// {
//     strinfo info;
//     cout << "Enter The First Name: ";
//     cin >> info.firstname;
//     cout << "Enter The Last Name: ";
//     cin >> info.lastname;
//     return info;
// }
// string GetFullName(strinfo info)
// {
//     string fullname;
//     fullname = info.firstname + " " + info.lastname;
//     return fullname;
// }
// void PrintFullName(string fullname)
// {
//     cout << "Full Name: " << fullname << endl;
// }
// int main()
// {
//     PrintFullName(GetFullName(Readinfo()));
//     return 0;
// }