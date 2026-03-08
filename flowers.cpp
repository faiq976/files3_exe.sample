#include <iostream>
using namespace std;
int main()
{
    int red_roses;
    cout << "Enter the number of red roses";
    cin >> red_roses;
    int white_roses;
    cout << "Enter the number of white roses";
    cin >> white_roses;
    int tulips;
    cout << "Enter the number of tulips";
    cin >> tulips;
    float price;
    price = (red_roses * 2 + white_roses * 4.10 + tulips * 2.5);
    cout << "Total price of flowers is" << price << endl;
    float discount;
    discount = price - (price * 20 / 100);
    if (price > 200)
    {
        cout << "Total price of flowers is" << price << endl;
    }
}