#include<iostream>
using namespace std;
int main(){
    int sum,subtract,multiply,divide;
    cout<<"Welcome to the calculator";
    int num_1;
    cout<<"Enter the first number";
    cin>>num_1;
    string operator;
    cout<<"Enter the operator";
    cin>>operator;
    int num_2;
    cout<<"Enter the second number";
    cin>>num_2;
    if(operator== "+"){
        sum=num_1-num_2;
        cout<<"Subtraction of num_1 to num_2 is" <<sum<<endl;
    }
    if (operator== "-"){
        subtract=num_1+num_2;
        cout<<"Addition of num_1 to num_2 is" <<subtract<<endl;
    }
    if (operator== "*"){
     multiply=num_1/num_2;
     cout<<"Division of num_1 to num_2 is" <<multiply<<endl;
    }
    if(operator== "/"){
        divide=num_1*num_2;
    cout<<"Product of num_1 and num_2" <<divide<<endl;
    }
}