// ConsoleApplication13.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{
    float veg, fruit, earning;
    int totalveg, totalfruit;
    cout << "\nenter vegetable price per kilogram (in  coins):";
    cin >> veg;
    cout << "\nenter fruit price per kilogram (in  coins):";
    cin >> fruit;
    cout << "\nenter total kilogram of vegetables :";
    cin >> totalveg;
    int vegearn = veg * totalveg;
    cout << "\nenter total kilogram of fruites :";
    cin >> totalfruit;
    int fruitearn = fruit * totalveg;
    earning = fruitearn + vegearn;
    cout << "\ntotal earning in rupes :"<<earning;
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
