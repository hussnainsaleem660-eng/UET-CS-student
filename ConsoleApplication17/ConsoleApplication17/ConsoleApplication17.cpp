// ConsoleApplication17.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

//#include <iostream>
//using namespace std;
//int main()
//{
//    int a, b,c;
//    cout << "enter first numbers ";
//    cin >> a;
//    cout << "enter second numbers ";
//    cin >> b;
//    cout << "enter third numbers ";
//    cin >> c;
//    if (a > b)
//    {
//        if (a > c)
//        {
//            cout << a << " is largest ";
//            if (c > b)
//            {
//                cout << c << " is mid one\n";
//                cout << b << " is smallest one\n";
//            }
//            else 
//            {
//                cout << b << " is mid one\n";
//                cout << c << " is smallest one\n";
//            }
//
//        }
//        else
//        {
//            cout << c << " is largest\n";
//           if(b>a)
//           { 
//               cout << b << " is mid one\n";
//               cout << a << " is smallest one\n";
//           }
//           else
//           {
//               cout << a << " is mid one\n";
//               cout << b << " is smallest one\n";
//           }
//        }
//    }
//    else if (b > c)
//    {
//        if (b>a)
//        { 
//            cout << b << " is largest ";
//           if (c > a)
//           {
//            cout << c << " is mid one\n";
//            cout << a << " is smallest one\n";
//           }
//           else
//           {
//            cout << a << " is mid one\n";
//            cout << c << " is smallest one\n";
//           }
//        }
//        else
//        {
//            cout << a << " is largest\n";
//            if (b > c)
//            {
//                cout << b << " is mid one\n";
//                cout << c << " is smallest one\n";
//            }
//            else
//            {
//                cout << c << " is mid one\n";
//                cout << b << " is smallest one\n";
//            }
//        }
//    }
//    else if(c>a)
//    {
//        if (c > a)
//        {
//            cout << c << " is largest ";
//        if (a > b)
//        {
//            cout << a << " is mid one\n";
//            cout << b << " is smallest one\n";
//        }
//        else
//        {
//            cout << b << " is mid one\n";
//            cout << a << " is smallest one\n";
//        }
//        }
//
//        else
//        {
//            cout << a << " is largest\n";
//            if (b > c)
//            {
//                cout << b << " is mid one\n";
//                cout << c << " is smallest one\n";
//            }
//            else
//            {
//                cout << c << " is mid one\n";
//                cout << b << " is smallest one\n";
//            }
//        }
//    }
//    else if (a = b)
//    {
//        cout << a << " and " << b << "are equal";
//    }
//}
//task numbeer 2
//#include <iostream>
//using namespace std;
//int main()
//{
//    int c;
//    float a;
//    cout << "enter the number of check in one month";
//    cin >> c;
//    if (c < 0)
//        cout << "incorrect input";
//    else if (c <= 20)
//    {
//        a = (0.10*c) + 15;
//        cout << a << "check fees for a commercial checking";
//    }
//    
//    else if (c <= 39)
//    {
//        a = (0.08*c)+ 15;
//        cout << a << "check fees for a commercial checking";
//    }
//    else if (c <= 59)
//    {
//        a = (0.06*c) + 15;
//        cout << a << "check fees for a commercial checking";
//    }
//    else if (c >= 60)
//    {
//        a = (0.04*c) + 15;
//        cout << a << "check fees for a commercial checking";
//    }
//    else
//    {
//        cout << "incorrect input";
//    }
//}
//task 3:
//#include <iostream>
//using namespace std;
//int main()
//{
//    int year;
//    cout << "enter the year ";
//    cin >> year;
//    if (year % 100 == 0)
//    {
//        if (year % 400 == 0)
//            cout << "febrary has 29 days because it is a leap year";
//        else
//            cout << "febrary has 28 days because it is not a leap year";
//    }
//    else if (year % 400 == 0)
//    {
//        if (year % 00 == 0)
//            cout << "febrary has 29 days because it is a leap year";
//        else
//            cout << "febrary has 28 days because it is not a leap year";
//    }
//    else
//    {
//        cout << "febrary has 28 days because it is not a leap year";
//    }
//}
//task number 4
#include <iostream>
using namespace std;
int main()
{
    int s;
    float b;
    cout << "enter number of seconds";
    cin >> s;
    if (s >= 86400)
    {
        b = s / (24 * 60 * 60);
        cout << b << " number of days";
    }
    else if (s >= 3600)
    {
        b = s / ( 60*60);
        cout << b << " number of hours";
    }
    else 
    {
        b = s / (60);
        cout << b << " number of minutes";
    }
}