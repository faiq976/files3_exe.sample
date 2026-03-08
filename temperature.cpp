#include <iostream>
using namespace std;
int main()
{
    string city_1;
    cout << "Enter the name of first city";
    cin >> city_1;
    string city_2;
    cout << "Enter the name of second city";
    cin >> city_2;
    int temperature_difference;
    cout << "Enter the temerature_difference:";
    cin>>temperature_difference;
    if (temperature_difference > 10)
    {
        cout << "The temperature difference betwwen the two cities is big" << temperature difference << endl;
    }
}
