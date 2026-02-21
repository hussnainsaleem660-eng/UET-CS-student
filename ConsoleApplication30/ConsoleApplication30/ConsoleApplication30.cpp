// ConsoleApplication30.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;
struct Product
{
	string id;
	string name;
	int costPrice;
	int sellingPrice;
};
int main()
{
	Product	 b[5];
	for (int i = 0; i < 5; i++)
	{
		cout << "Enter name: ";
		getline(cin, b[i].name);
		cout << "Enter your id: ";
		cin.ignore();
		getline(cin, b[i].id);
		cout << "Enter sellingPrice: ";
		cin >> b[i].costPrice;
		cout << "Enter sellingPrice: ";
		cin >> b[i].sellingPrice;
		cin.ignore();
	}
	int profit[5];
	for (int m = 0; m < 5; m++)
	{
		profit[m] = b[m].sellingPrice - b[m].costPrice;
	}
	int max = profit[0],index=0;
	for (int m = 0; m < 5; m++)
	{
		if (max < profit[m])
		{
			max = profit[m];
			index = m;
		}
	}
	cout << "product having having greatest profit is  " << b[index].name;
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
