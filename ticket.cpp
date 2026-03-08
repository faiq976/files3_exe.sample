#include <iostream>
using namespace std;
int main()
{
    string country;
    cout << "Enter the name of country:";
    cin >> country;
    int price;
    cout << "Enter the price of ticket in dollars:";
    cin >> price;
    if (country == "Ireland")
    {
        price = price - (price * 10 / 100)
      cout<< "The price of ticket is" << price;
    }
    if (country != "Ireland")
        price = price - (price * 5 / 100)
        {
            cout << "The price of ticket is" << price << endl;
        }
}
