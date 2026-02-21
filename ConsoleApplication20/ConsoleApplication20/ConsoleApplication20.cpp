// ConsoleApplication20.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

//#include <iostream>
//using namespace std;
//int main()
//{
//    int i, c, b,a ;
//    cout << "enter a number a number till you want to know prime number ";
//    cin >> a;
//    for (i = 1; i <= a; i++)
//    { 
//        b = 0;
//        for (c = 1; c <= i; c++)
//        {   
//            
//            if (i % c == 0)
//            {
//                b++;
//            }
//        }
//        if (b == 2)
//        {
//            cout << " " << i << " ";
//        }
//    }
//}
#include <iostream>
using namespace std;
int main()
{
    long a[10],c[10],even=0,odd=0;
    for (int i = 0; i < 10; i++)
    {
        cout << "enter a value"<<endl;
        cin >> a[i];
    }
    for (int b = 0; b < 10; b++)
    {
        c[9- b] = a[b];
        if(a[b]%2==0)
        {
            even++;
        }
        else
        {
            odd++;
        }
    }
    for (int f = 0; f <= 9; f++)
    { 
        cout << c[f]<<" ";
    }
    cout << "number of even in array are" << even << endl;
    cout << "number of odd in array are" << odd << endl;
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
