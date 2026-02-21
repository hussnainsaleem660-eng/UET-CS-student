// ConsoleApplication18.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

//#include <iostream>
//using namespace std;
//int main()
//{
//	int r=0, c=1;
//	while (c <= 100)
//	{
//		r = r + c;
//		c++;
//	}
//	cout << r<<endl;
//	r = 0, c = 1;
//	r = 0;
//	for (c = 1; c <= 100; c++)
//	{
//		r = r + c;
//	}
//	cout << r;
//	do
//	{
//		r = r + c;
//		c++;
//	}while (c <= 100);
//	cout << r<<endl;
//	r = 0;
//	for (c = 1; c <= 100; c++)
//	{
//		r = r + c;
//	}
//	cout << r;
//}
 /*task 2*/
//#include <iostream>
//using namespace std;
//int main()
//{
//	int m,b, digit=0 ;
//	cout << "enter a number ";
//	cin >> m;
//	if(m==0)
//	{
//		digit = 1;
//		cout << digit << endl;
//	}
//	if (m < 0)
//	{
//		m = m * (-1);
//	}
//	while (m > 0)
//	{
//		m = m / 10;
//		digit++;
//	}
//	cout << digit << endl;
//	/*do
//	{
//		m = m / 10;
//		digit++;
//	} while (m > 0);
//	cout << digit<<endl;*/
//	/*for (digit = 0; m > 0; digit++)
//	{
//		m = m / 10;
//	}
//	cout << digit;*/
// return 0;
//}
//#include <iostream>
//using namespace std;
//int main()
//{
//	int num, rem=0, sum=0;
//	cout << "enter a number";
//	cin >> num;
//	/*for (sum = 0; num > 0; sum = sum + rem)
//{
//	rem = num % 10;
//	num = num / 10;
//}*/
///*cout << sum<<endl;*/
//	while (num>0)
//	{
//		rem = num % 10;
//		sum = sum + rem;
//		num = num / 10;
//	}
//	cout << sum<<endl;
//	/*do
//	{
//		rem = num % 10;
//		sum = sum + rem;
//		num = num / 10;
//	} while (num > 0);
//	cout << sum<<endl;*/
//}
//task4
//#include <iostream>
//using namespace std;
//int main()
//{
//	/*cout << "first 100 prime number :";
//	for (int a = 2; a <= 547; a++)
//	{
//		int c = 0;
//		for (int t = 1; t <= a; t++)
//		{
//			if (a % t == 0)
//			{
//				c++;
//			}
//		}
//		if (c == 2)
//		{
//			cout << a<<" \t ";
//	    }
//	}*/
//	/*int s = 2;
//		while (s <= 547)
//		{
//			int c = 0, i = 1;;
//			while(i <= s)
//			{
//
//				if (s % i == 0)
//				{
//					c++;
//				}
//				i++;
//			}
//			if (c == 2)
//			{
//				cout << s << " \t ";
//			}
//			s++;
//	    }*/
//		/*int s = 2;
//		do
//		{
//			int c = 0, i = 1;;
//			do
//			{
//
//				if (s % i == 0)
//				{
//					c++;
//				}
//				i++;
//			} while (i <= s);
//			if (c == 2)
//			{
//				cout << s << " \t ";
//			}
//			s++;
//		}while (s <= 547);*/
//
//
//	return 0;
//}
// #include <iostream>
//using namespace std;
//int main()
//{
//	int m,t,c=1,i,space ,j;
//	for (m = 1; m <= 10; m++)
//	{
//		cout << "*";
//		
//		for (t = 1; t <= m; t++)
//		{
//			cout << "*";
//
//		}
//		cout << endl;
//	}
//	cout << endl;
//	for (m = 10; m >= 1; m--)
//	{
//		cout << "*";
//
//		for (t = 1; t <= m; t++)
//		{
//			cout << "*";
//
//		}
//		cout << endl;
//	}
//	for ( i = 1; i <= 10; i++)
//	{
//		for ( space = 1; space <= 10 - i; space++)
//		{
//			cout << " ";
//		}
//		for ( j = 1; j <= i; j++)
//		{
//			cout << "*";
//		}
//		cout << endl;
//	}
//	cout << endl;
//	for (int i = 10; i >= 1; i--)
//	{
//		for (int space = 1; space <= 10 - i; space++)
//		{
//			cout << " ";
//		}
//		for (int j = 1; j <= i; j++)
//		{
//			cout << "*";
//		}
//		cout << endl;
//	}
//}
//task 6(a)
//  #include <iostream>
//using namespace std;
//int main()
//{
//	int f;
//	for(f = 1; f <= 100; f++)
//	{
//		cout << f << " \t ";
//	}
//}
//task 6(b)
//   #include <iostream>
//using namespace std;
//int main()
//{
//	int f;
//	for (f = 1; f <= 100; f++)
//	{
//		if ( f% 3 == 0)
//		{
//			cout << f << " \t ";
//		}
//	}
//}
 //task 6(c)
  #include <iostream>
using namespace std;
int main()
{
	int a,b;
	cout << "enter a num you want to print till";
	cin >> b;
	for(a = 1; a <= b; a++)
	{
		cout << a << " \t ";
	}
}
  // //task 6(d)
//#include <iostream>
//using namespace std;
//int main()
//{
//	for (char ch = 'A'; ch <= 'Z'; ch++)
//	{
//		cout << ch << "\t";
//	}
//}
//  //task 6(e)
//  #include <iostream>
//using namespace std;
//int main()
//{
//	for (char ch = 'Z'; ch >= 'A'; ch--)
//	{
//		cout << ch << "\t";
//	}
//
//}
	
// 
// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
