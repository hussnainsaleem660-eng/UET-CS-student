// ConsoleApplication11.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{
    int total, remaing ;
    float cgiven;
    string name;
    cout << "enter the movie of name:";
    cin >> name;
    int aprice;
    cout << "\nenter the adult ticket price:";
    cin >> aprice; 
    int cprice;
    cout << "\nenter the child ticket price:";
    cin >> cprice;
    int asold;
    cout << "\nEnter the number of adult tickets sold:";
    cin >> asold;
    int csold;
    cout << "\nEnter the number of child tickets sold:";
    cin >> csold;
    cout << "\nEnter the percentage of amount to be donated to charity:";
    int charity;
    cin >> charity;
    total = (aprice * asold) + (cprice * csold);
    cout << "\n movie name:"<<name;
    cout << "\nTotal amount generated from tickets sale: "<<total;
    cgiven = (total * charity) / 100;
    cout << "\n donation to the charity :"<<(cgiven);
    remaing = total - cgiven;
    cout << "\nremaining amount after dontion :" << remaing;
    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
