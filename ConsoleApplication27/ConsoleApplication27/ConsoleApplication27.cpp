// ConsoleApplication27.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

//#include <iostream>
//#include <string>
//using namespace std;
//struct student
//{
//	string name;
//	string rollnumber;
//	float cgpa;
//};
//int main()
//{
//	student s[10];
//	for (int i = 0; i < 10; i++)
//	{
//		cout << "Enter your name of " << i + 1 << " student: ";
//		getline(cin, s[i].name);
//		cout << "Enter your rollnumber: ";
//		cin >> s[i].rollnumber;
//		cout << "Enter your cgpa: ";
//		cin>> s[i].cgpa;
//		cin.ignore();
//	}
//	float high = s[0].cgpa, lowest = s[0].cgpa;
//	int indexhigh=0, indexlest = 0;
//	for (int j = 0; j < 10; j++)
//	{
//		if (high < s[j].cgpa)
//		{
//			high = s[j].cgpa;
//			indexhigh = j;
//		}
//		if (lowest > s[j].cgpa)
//		{
//			lowest = s[j].cgpa;
//			indexlest = j;
//		}
//	}
//	cout << "high cgpa is " << high << " of " << s[indexhigh].name<<endl;
//	cout << "lowest cgpa is " << lowest << "of " << s[indexlest].name;
//}
//#include <iostream>
//#include <string>
//using namespace std;
//struct book
//{
//	string id;
//	string title;
//	string author;
//	int price;
//};
//int main()
//{
//	book b[5];
//	for (int i = 0; i < 5; i++)
//	{
//		cout << "Enter your book id ";
//		getline(cin, b[i].id);
//		cout << "Enter your book title: ";
//		cin.ignore();
//		getline(cin, b[i].title);
//		cout << "Enter author name: ";
//		cin.ignore();
//		getline(cin, b[i].author);
//		cout << "Enter price: ";
//		cin >> b[i].price;
//		cin.ignore();
//	}
//	string id;
//	cout << "Enter book id ";
//	getline(cin,id);
//	for (int j = 0; j < 5; j++)
//	{
//	    if (id== b[j].id)
//	    {
//			cout << "the book that has this id is " << b[j].title;
//		}
//	}
//	for (int m = 0; m < 5; m++)
//	{
//		if (b[m].price >1000)
//		{
//			cout << "the book that has price above 1000 are " << b[m].title<<endl;
//		}
//	}
//}
//#include <iostream>
//#include <string>
//using namespace std;
//struct car
//{
//	string model;
//	string company;
//	int price;
//	int mileage;
//};
//int main()
//{
//	car b[5];
//	for (int i = 0; i < 5; i++)
//	{
//		cout << "Enter your car model: ";
//		getline(cin, b[i].model);
//		cout << "Enter your company car: ";
//		cin.ignore();
//		getline(cin, b[i].company);
//		cout << "Enter price: ";
//		cin >> b[i].price;
//		cout << "Enter milege: ";
//		cin >> b[i].mileage;
//		cin.ignore();
//	}
//	for (int j = 0; j < 5; j++)
//	{
//	    if (b[j].mileage >14)
//	    {
//			cout << "the car with best mileage are " << b[j].model;
//		}
//	}
//	for (int m = 0; m < 5; m++)
//	{
//		if (b[m].price >2000000)
//		{
//			cout << "the cars with price that price above 2 million are: " << b[m].model<<endl;
//		}
//	}
//}
//#include <iostream>
//#include <string>
//using namespace std;
//struct employee
//{
//	string name;
//	string id;
//	int basicSalary;
//	int bonus;
//};
//int main()
//{
//	employee b[5];
//	for (int i = 0; i < 5; i++)
//	{
//		cout << "Enter your name: ";
//		getline(cin, b[i].name);
//		cout << "Enter your id: ";
//		cin.ignore();
//		getline(cin, b[i].id);
//		cout << "Enter basicSalary: ";
//		cin >> b[i].basicSalary;
//		cout << "Enter bonus: ";
//		cin >> b[i].bonus;
//		cin.ignore();
//	}
//	int salary[5];
//	for (int j = 0; j < 5; j++)
//	{
//		salary[j] = b[j].bonus + b[j].basicSalary;
//	}
//	int max_salary = salary[0], index = 0;
//	for (int m = 0; m < 5; m++)
//	{
//		if (salary[m] > max_salary)
//		{
//			max_salary = salary[m];
//			index = m;
//		}
//	}
//	cout <<"the employee with max salary is " << b[index].name;
//}
//#include <iostream>
//#include <string>
//using namespace std;
//struct account
//{
//	string holdername;
//	int accno;
//	int balance;
//};
//int main()
//{
//	account b;
//	cout << "Enter holdername: ";
//	getline(cin, b.holdername);
//	cout << "Enter your accno: ";
//	cin>>b.accno;
//	cout << "Enter your balance: ";
//	cin >> b.balance;
//	do
//	{
//		int a;
//		cout << "enter 1 if you want to add amount in your account ";
//		cin >> a;
//		if(a==1)
//		{
//			int deposit;
//			cout << "enter the amount you want to deposit ";
//			cin >> deposit;
//			b.balance = b.balance + deposit;
//		}
//		cout << "enter 2 if you want to Withdraw amount ";
//		cin >> a;
//		if (a == 2)
//		{
//			int deposit;
//			cout << "enter the amount you want to Withdraw amount ";
//			cin >> deposit;
//			if (deposit > b.balance)
//			{
//				cout << "you do not have enough balance"<<endl;
//			}
//			else
//			{
//				b.balance = b.balance - deposit;
//			}
//		}
//		cout << "your current balance is " << b.balance;
//		break;
//	} while (1);
//}
//#include <iostream>
//#include <string>
//using namespace std;
//struct Patient
//{
//	string id;
//	string name;
//	string disease;
//	int age;
//};
//int main()
//{
//	Patient	 b[5];
//	for (int i = 0; i < 5; i++)
//	{
//		cout << "Enter your name: ";
//		getline(cin, b[i].name);
//		cout << "Enter your id: ";
//		cin.ignore();
//		getline(cin, b[i].id);
//		cout << "Enter disease: ";
//		cin >> b[i].disease;
//		cout << "Enter age: ";
//		cin >> b[i].age;
//		cin.ignore();
//	}
//	for (int j = 0; j < 5; j++)
//	{
//		if (b[j].age > 50)
//		{
//			cout << "the patient above age 50 is " << b[j].name;
//		}
//	}
//	int flu = 0;
//	for (int m = 0; m < 5; m++)
//	{
//		if (b[m].disease == "flu")
//		{
//			flu++;
//		}
//	}
//	cout << "total number of patients having flu are " << flu;
//}
//#include <iostream>
//#include <string>
//using namespace std;
//struct Result
//{
//	string name;
//	int total;
//	int percentage;
//	int marks[5];
//};
//int main()
//{
//	Result	 b[5];
//	for (int i = 0; i < 5; i++)
//	{
//		cout << "Enter your name: ";
//		getline(cin, b[i].name);
//		cout << "Enter your total: ";
//		cin >> b[i].total;
//		cout << "Enter percentage: ";
//		cin >> b[i].percentage;
//		cout << "Enter marks: ";
//		for (int m = 0; m < 5; m++)
//	    {
//			cin >> b[i].marks[m];
//		}
//		cin.ignore();
//	}
//	for (int m = 0; m < 5; m++)
//	{
//		if (b[m].percentage >80)
//		{
//			cout << "student having marks greater than 80 % is  "<< b[m].name;
//		}
//	}	
//}
//#include <iostream>
//#include <string>
//using namespace std;
//struct Product
//{
//	string id;
//	string name;
//	int costPrice;
//	int sellingPrice;
//};
//int main()
//{
//	Product	 b[5];
//	for (int i = 0; i < 5; i++)
//	{
//		cout << "Enter name: ";
//		getline(cin, b[i].name);
//		cout << "Enter your id: ";
//		cin.ignore();
//		getline(cin, b[i].id);
//		cout << "Enter sellingPrice: ";
//		cin >> b[i].costPrice;
//		cout << "Enter sellingPrice: ";
//		cin >> b[i].sellingPrice;
//		cin.ignore();
//	}
//	int profit[5];
//	for (int m = 0; m < 5; m++)
//	{
//		profit[m] = b[m].sellingPrice – b[m].costPrice;
//	}
//	int max = profit[0],index=0;
//	for (int m = 0; m < 5; m++)
//	{
//		if (max < profit[m])
//		{
//			max = profit[m];
//			index = m;
//		}
//	}
//	cout << "product having having greatest profit is  " << b[index].name;
//}
//#include <iostream>
//#include <string>
//using namespace std;
//struct Movie
//{
//	string title;
//	string director;
//	float rating;
//};
//int main()
//{
//	Movie  b[5];
//	for (int i = 0; i < 5; i++)
//	{
//		cout << "Enter title: ";
//		getline(cin, b[i].title);
//		cout << "Enter your director: ";
//		cin.ignore();
//		getline(cin, b[i].director);
//		cout << "Enter rating: ";
//		cin >> b[i].rating;
//		cin.ignore();
//	}
//	for (int m = 0; m < 5; m++)
//	{
//		if (b[m].rating >= 8)
//		{
//			cout << "Movies having rationg greater than 8 are "<< b[m].title<<endl;
//		}
//	}
////}
//#include <iostream>
//#include <string>
//using namespace std;
//struct Player
//{
//	string name;
//	int runs;
//	int wickets;
//	float average;
//};
#include <iostream>
#include <string>
using namespace std;
struct student
{
	string name;
	string rollnumber;
	float cgpa;
};
int main()
{
	student s[10];
	for (int i = 0; i < 10; i++)
	{
		cout << "Enter your name of " << i + 1 << " student: ";
		getline(cin, s[i].name);
		cout << "Enter your rollnumber: ";
		cin >> s[i].rollnumber;
		cout << "Enter your cgpa: ";
		cin>> s[i].cgpa;
		cin.ignore();
	}
	float high = s[0].cgpa, lowest = s[0].cgpa;
	int indexhigh=0, indexlest = 0;
	for (int j = 0; j < 10; j++)
	{
		if (high < s[j].cgpa)
		{
			high = s[j].cgpa;
			indexhigh = j;
		}
		if (lowest > s[j].cgpa)
		{
			lowest = s[j].cgpa;
			indexlest = j;
		}
	}
	cout << "high cgpa is " << high << " of " << s[indexhigh].name<<endl;
	cout << "lowest cgpa is " << lowest << "of " << s[indexlest].name;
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
