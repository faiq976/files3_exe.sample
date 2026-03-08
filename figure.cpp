#include <iostream>
using namespace std;
int main()
{
    float pi, base, width;
    int length, area, length, radius, height;
    pi = 3.14;
    string figure;
    cout << "Enter a figure name";
    cin >> figure;
    if (figure == "square")
    {
        cout << "Enter the length of square";
        cin >> length;
        area = length * length;
        cout << "Area of square is" << area << endl;
    }
    if (figure == "recatangle")
    {
        cout << "Enter the length of rectangle";
        cin >> length;
        cout << "Enter the width of rectangle";
        cin >> width;
        area = length * width;
        cout << "Area of rectangle is" << area << endl;
    }
    if (figure == "circle")
    {
        cout << "Enter the radius of circle";
        cin >> radius;
        area = pi * (radius * radius);
        cout << "Area of circle is" << area << endl;
    }
    if (figure == "triangle")
        ;
    {
        cout << "Enter the base of triangle";
        cin >> base;
        cout << "Enter the height of triangle";
        cin >> height;
        area = 1 / 2 * (base * height);
        cout << "Area of triangle is" << area << endl;
    }
}