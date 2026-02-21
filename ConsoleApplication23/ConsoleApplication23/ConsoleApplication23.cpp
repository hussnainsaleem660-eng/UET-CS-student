// ConsoleApplication23.cpp : This file contains the 'main' function. Program execution begins and ends there.
// task1:
//   #include <iostream>
//using namespace std;
//int main()
//{
//	char a[50];
//	cout << "enter your name";
//	for (int m = 0; a[m] != '\0'; m++)
//	{
//		cin >> a[m];
//	}
//	for (int m = 0; a[m] != '\0'; m++)
//	{
//		cout<<
//	}
//}
// task2
 #include <iostream>
using namespace std;
int main()
{
	int a[50],b,c;
	int p = 0,d=0;
	while (1)
	{
		cout << "enter a number";
		cin >>b ;
		cout << "enter a number";
		cin >> c;
		
			if (b==c)
			{
				cout << "already entered";
				cout << "enter a number";
				cin >> b;
				cout << "enter a number";
				cin >> c;
			}
			else if (a[p] == b|| a[p] == c || a[p + 1] == c|| a[p+1] == b)
		    {
				cout << "alredy entered";
			    continue;
			}
			else
			{
				a[p] = b;
				p++;
				a[p] = c;
				p++;
				d = d + 2;
			}

			if (d == 4)
			{
				break;
			}
	}

	cout << "number stored";
	for (int m = 0; m < 4; m++)
	{
		cout << a[m];
	}

}
//  #include <iostream>
//using namespace std;
//int main()
//{
//	int a[50],b,c,sum=0;
//	cout << "enter the number of resistance";
//	cin >> b;
//	for (int i = 0; i < b; i++)
//	{
//		cout << "enter the resistance value in ohm";
//		cin >> a[i];
//		sum = sum + a[i];
//	}
//	cout << "total resistance in series is" << sum;
//}
//#include <iostream>
//#include<string>
//using namespace std;
//int main()
//{
//	string a;
//    getline(cin, a);
//	cout <<"somthing "<< a;
//}
//#include <iostream>
//#include<string>
//using namespace std;
//int main()
//{
//	string a;
//	cout << "ente a string";
//	getline(cin, a);
//	for (int m = 0; a[m] != '\0'; m++)
//	{
//		if (a[m] == 'a' || a[m] == 'A' || a[m] == 'I' || a[m] == 'O' || a[m] == 'U' || a[m] == 'e' || a[m] == 'i' || a[m] == 'o' || a[m] == 'u' )
//		{
//			continue;
//		}
//		else
//		{
//			cout << a[m];
//		}
//	}
//}
//#include <iostream>
//using namespace std;
//int main()
//{
//	int a[50],b,f=0,t=0,sum=0;
//	cout << "enter size of array";
//	cin >> b;
//	cout << "enter " << b << " elements";
//	for (int p = 0; p < b; p++)
//	{
//		cin >> a[p];
//	}
//	for (int i = 0; i < b; i++)
//	{
//		if (i % 2 == 0)
//		{
//			if (a[i] % 2 == 0)
//			{
//				f++;
//			}
//		}
//		else
//		{
//			if (a[i] % 2 != 0)
//			{
//				t++;
//			}
//		}
//	}
//	sum = t + f;
//	if (sum == b)
//	{
//		cout << "special array";
//	}
//	else
//	{
//		cout << "not special array";
//	}
//}
// #include <iostream>
//using namespace std;
//int main()
//{
//	string word;
//	cout << "enter a word ";
//	cin >> word;
//	for (int i = 0; word[i] != '\0'; i++)
//	{
//		cout << word[i] << "found at position " << i << endl;
//	}
//}
// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
string ValidateEmail()
{
	static string account[2];
	account[0] = "vhjbj";
	account[1] = 'jbjb';
}