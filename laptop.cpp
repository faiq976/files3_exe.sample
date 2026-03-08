#include <iostream>
using namespace std;
int main()
{
    int salary;
    salary = 10000;
    int laptop;
    laptop = 50000;
    float advance;
    advance = (1000 * 6) * 50 / 100;
    if (advance >= 50000)
    {
        cout << "Buy the laptop";
    }
    else
     {
        int required_month;
        required_month = laptop / (10000 * 50 / 100);
        cout << "Months required to buy the laptop is " <<required_month <<endl;
        }
    }