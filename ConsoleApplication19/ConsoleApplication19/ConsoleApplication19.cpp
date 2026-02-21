// ConsoleApplication19.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
//task1
//#include <iostream>
//using namespace std;
//int main()
//{
//    int num, rem = 0, inverse = 0;
//    cout << "enter a number to get its reverse :";
//    cin >> num;
//    int i = 1;
//    while (num != 0)
//    {
//        rem = num % 10;
//        inverse = inverse * 10 + rem;
//        num = num / 10;
//    }
//    cout << inverse;
//}
//#include <iostream>
//using namespace std;
//int main()
//{
//	string q1();
//
//}
// task3
//#include <iostream>
//using namespace std;
//int main()
//{
//	int a,i=1,av=0,b;
//	do{
//		cout << "enter a num from 1 to 100 : "<<endl;
//		cin >> a;
//		if (a <= 100 && a >= 0)
//		{
//			av = av + a;
//		}
//		else 
//		{
//			cout << "Invalid!";
//			continue;
//		}
//		i++;
//
//	} while (i<=5);
//	b = av / 5;
//	cout << "average of numbers is " << b;
//}
//task 4
//#include <iostream>
//using namespace std;
//int main()
//{
//	int price, num = 0, total = 0, b=0;
//	cout << "enter item price(0to100) "<<endl;
//	do {
//		cout << "enter item price: " << endl;
//		cin >> price;
//		
//		b = b + price;
//			if(price == 0)
//			{
//				break;
//			}
//			num++;
//	} while (1);
//	cout << "total number of items are :" << num<<endl;
//	cout << "total cost is:"<<b;
//}
//task 5
//#include <iostream>
//using namespace std;
//int main()
//{
//	int value, b=0;
//	do {
//		cout << "enter the value: " << endl;
//		cin >> value;
//			if(value < 0)
//			{
//				break;
//			}
//			if (value % 3 == 0)
//			{
//				b++;
//			}
//	} while (1);
//	cout << "total positive odd numbers " << b<<endl;
//}
//task 6
//#include <iostream>
//using namespace std;
//int main()
//{
//	int value, b=2;
//	string password="your_word",entry;
//	do{
//		cout << "enter your password:"<<endl;
//		cin >> entry;
//		if (b== 0)
//		{
//			cout << "Account Locked";
//			break;
//		}
//		if (entry == password)
//		{
//			cout << "Access Granted";
//			break;
//		}
//		cout << "Incorrect! number of attempts left "<<b<<endl;
//		b--;
//
//	} while (1);
////}
// task7
//#include <iostream>
//using namespace std;
//int main()
//{
//	int i, j,k,p;
//	for (i = 0; i < 4; i++)
//	{
//		for(j=1;j<=8;j++)
//		{ 
//			if (j % 2)
//			{
//				cout << " # ";
//			}
//			else
//			{
//				cout << " * ";
//			}
//		}
//		cout << endl;
//		for (k = 1; k <= 8; k++)
//		{
//			if (k % 2)
//			{
//				cout << " * ";
//			}
//			else
//			{
//				cout << " # ";
//			}
//		}
//		cout << endl;
//	}
//}
// task8
//#include <iostream>
//using namespace std;
//int main()
//{
//	int tem, b = 0, c, high, low , d = 0;
//	float avg;
//	cout << "enter the tem -999 to stop"<<endl;
//	cout << "enter the value: " << endl;
//	cin >> tem;
//	c = tem;
//	high = tem;
//	low = tem;
//	do
//	{
//		cout << "enter the value: " << endl;
//	 	cin >> tem;
//		if (tem == -999)
//		{
//			break;
//		}
//		if (tem > high)
//		{
//			high = tem;
//		}
//		if (tem< low)
//		{
//			low = tem;
//		}
//		b = b + tem;
//		d++;
//	} while (1);
//	cout << "lowest" << low<<endl;
//	cout << "highest" << high<<endl;
//	avg = b / d;
//	cout << "average"<<avg;
////}
// task9
//#include <iostream>
//using namespace std;
//int main()
//{
//	int num,i,b=0,c=0;
//	cout << "enter a number :"<<endl;
//	cin >> num;
//	cout << "factors are ";
//	for (i = 1; i <= num; i++)
//	{
//		if (num % i == 0)
//		{
//			cout << i << " ";
//			b++;
//			if (b == 2)
//			{
//				c = i;
//			}
//        }
//	}
//	cout << "\n smallest factor greater than 1 is " << c;
//}
//task10
//#include <iostream>
//using namespace std;
//int main()
//{
//	int i,b=0;
//	while (1)
//	{
//		cout << "enter a positive integer "<<endl;
//		cin >> i;
//		if (i % 3 == 0)
//		{
//			cout << "skip multiple of 3"<<endl;
//			continue;
//		}
//		if (i % 7 == 0)
//		{
//			cout << "multiple of 7 entered! program stopped"<<endl;
//			break;
//		}
//		b = b + i;
//	}
//	cout << "sum of accepted numbers =" << b;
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
