#include <iostream>
using namespace std;
int main()
{
    int speed;
    cout << "Enter the speed of car";
    cin >> speed;
    if (speed < 100)
    {
        cout << "The speed of car is low,no challan!";
    }
    if (speed > 100)
    {
        cout << "The speed of car is high,you will be challand" << endl;
    }
}