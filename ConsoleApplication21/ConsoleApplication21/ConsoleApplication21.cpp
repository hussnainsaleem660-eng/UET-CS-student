// ConsoleApplication21.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{
    int arraya[5] = { 2,5,3,7,6 };
    int arrayb[5] = { 1,5,9,3,2 };
    int arrayc[3],b=0;
    for (int i = 0; i < 5; i++)
    {
        for (int b = 0; b < 5; b++)
        {
        if (arraya[i] == arrayb[b])
        {
            arrayc[i] = arraya[i];
            b++;
        }
        }
    }
    cout << "array one = {";
    for(int p=0;p<5;p++)
    { 
        cout << arraya[p]<<" , ";
    }
    cout<< "}"<<endl;
    cout << "array two = {" ;
    for (int p = 0; p < 5; p++)
    {
        cout << arrayb[p]<<" , ";
    }
    cout << "}" << endl;
    cout << "intersection of two array is {";
    for(int c=0;c<3;c++)
    { 
        cout << arrayc[c] ;
    }
    cout << "}" << endl;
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
