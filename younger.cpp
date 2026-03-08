#include <iostream>
using namespace std;
int main()
{
    string name_1;
    cout << "Enter name of first brother";
    cin >> name_1;
    int age_1;
    cout << "Enter the age of first brother";
    cin >> age_1;
    string name_2;
    cout << "Enter name of second brother";
    cin >> name_2;
    int age_2;
    cout << "Enter the age of second brother";
    cin >> age_2;
    string name_3;
    cout << "Enter the name of third brother";
    cin >> name_3;
    int age_3;
    cout << "Enter the age of third brother";
    cin >> age_3;
    if (age_1 < age_2)
    {
        if (age_1 < age_3)
        {
            cout << "first brother is the youngest";
        }
    }
    if (age_2 < age_1)
    {
        if (age_2 < age_3)
        {
            cout << "second brother is the youngest";
        }
    }
    if (age_3 < age_1)
    {
        if (age_3 < age_2)
        {
            cout << "third brother is the youngest one";
        }
    }
}