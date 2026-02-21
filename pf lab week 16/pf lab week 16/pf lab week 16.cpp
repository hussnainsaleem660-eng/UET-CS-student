// pf lab week 16.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
//example 1
#include <iostream>
#include <fstream>
#include<string>
using namespace std;
int main()
{
    ofstream file("lab.text");
    if (file.is_open())
    {
        cout << "file is open ";
        file.close();
    }
    else
    {
        cout << "file is not created";
    }
    
    
}
//example 2
#include <iostream>
#include <fstream>
#include<string>
using namespace std;
int main()
{
	ofstream file("lab.text");
	if (file.is_open())
	{
		file << "Hello world!"<<endl;
		file << "lab 2 " << endl;
		file.close();
		cout << "Some data is entered ";
	}
	else
	{
		cout << "This file is not opened ";
	}
	ifstream file2("lab.text");
	string word;
	while (getline(file2 , word))
	{
		cout << word << " ";
	}
	file.close();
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
