//// practice.cpp : This file contains the 'main' function. Program execution begins and ends there.
////
//
////#include <iostream>
////using namespace std;
////int check_strong(int a)
////{
////    int rem,check=0;
////    while(a>0)
////    {
////        rem = a % 10;
////        a = a / 10;
////        int fact=1;
////        for (int j = rem; j > 1; j--)
////        {
////            fact = fact * j;
////        }
////        check = check + fact;
////    }
////    return check;
////}
////int main()
////{
////    int a,strong;
////    cout << "enter a number ";
////    cin >> a;
////    strong = check_strong(a);
////    if (strong == a)
////    {
////        cout << "it is a strong number ";
////    }
////    else
////    {
////        cout << "not a strong number ";
////    }
////}
//
////second largest
////#include <iostream>
////using namespace std;
////int largest(int a[],int size)
////{
////	int largest = a[0],index=0;
////	for (int i = 1; i < size; i++)
////	{
////		if (largest < a[i])
////		{
////			largest = a[i];
////			index = i;
////		}
////	}
////	int second_largest=a[0];
////	for(int i = 0; i < size; i++)
////	{
////		if (i == index)
////			continue;
////		else if(second_largest < a[i])
////		{
////			second_largest = a[i];
////		}
////	}
////	return second_largest;
////}
////int main()
////{
////	int m[6],size=6,second_large;
////	cout << "enter six elements ";
////	for (int i = 0; i < 6; i++)
////	{
////		cin >> m[i];
////	}
////	second_large = largest(m, size);
////	cout << "second largest number is " << second_large;
////}
//
////#include <iostream>
////using namespace std;
////bool palindrome(int a[],int size)
////{
////	int j=size-1;
////	bool flag = true;
////	for (int i = 0; i < size/2; i++)
////	{
////		if (a[i] == a[j])
////			flag = true;
////		else
////		{
////			flag = false;
////			break;
////		}
////		j--;
////	}
////	return flag;
////}
////int main()
////{
////	int m[5], size = 5;
////	bool check;
////	cout << "enter five elements ";
////	for (int i = 0; i < 5; i++)
////	{
////		cin >> m[i];
////	}
////	check=palindrome(m, size);
////	if (check)
////		cout << "palindrome";
////	else
////		cout << "not a palindrome";
////	return 0;
////}
////#include <iostream>
////using namespace std;
////int unique(int a[], int size)
////{
////	int unique = 1;
////	for (int i = 0; i < size; i++)
////	{
////		int check = 0;
////		for (int j = 0; j < size; j++)
////		{
////			if (a[i] == a[j])
////			{
////				check++;
////			}
////		}
////		if (check == 1)
////		{
////			unique = a[i];
////		}
////	}
////	return unique;
////}
////int main()
////{
////	int m[5], size = 5,diff;
////	cout << "enter five elements ";
////	for (int i = 0; i < 5; i++)
////	{
////		cin >> m[i];
////	}
////	diff = unique(m, size);
////	cout << "the unique number is " << diff;
////}
//#include <iostream>
//using namespace std;
//int sum(int a[][3], int row)
//{
//	int add=0;
//	for (int i = 0; i < 3; i++)
//	{
//		for (int j = 0; j < row; j++)
//		{
//			if(i == 0||i==row-1||j==0||j==2)
//			add = add + a[i][j];
//		}
//	}
//	//add = add - a[2][2];
//	return add;
//}
//int main()
//{
//	int m[3][3], row = 3,add=0;
//	cout << "enter elements";
//	for (int i = 0; i < 3; i++)
//	{
//		for (int j = 0; j < row; j++)
//		{
//			cin >> m[i][j];
//		}
//	}
//	add = sum(m, row);
//	cout << "the sum of boundary is " << add;
//}
//
//
//
//
//
//
//
//
//
//// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
//// Debug program: F5 or Debug > Start Debugging menu
//
//// Tips for Getting Started: 
////   1. Use the Solution Explorer window to add/manage files
////   2. Use the Team Explorer window to connect to source control
////   3. Use the Output window to see build output and other messages
////   4. Use the Error List window to view errors
////   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
////   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
