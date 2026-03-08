#include <iostream>
using namespace std;
int main()
{
    float bill;
    cout << "Enter your bill";
    cin >> bill;
    float dis_bill;
    if (bill <= 5000)
    {
        dis_bill = bill * 5 / 100;
    }
    else
    {
        dis_bill = bill * 10 / 100;
    }
    int total;
    total = bill - dis_bill;
    cout << "Your discounted bill is" << total << endl;
}