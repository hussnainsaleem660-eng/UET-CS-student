// ConsoleApplication25.cpp : This file contains the 'main' function. Program execution begins and ends there.
/*#include<iostream>
using namespace std;
int main()
{
	double carDealers[10][5][7];
	int t = 0;
	for (int i = 0; i < 10; i++)
	{ 
		for (int j = 0; j < 5; j++)
		{
			for (int k = 0; k < 7; k++)
			{
				carDealers[i][j][k] = t;
				t++;
			}	
		}	
	}
	for (int i = 0; i < 10; i++)
	{
		for (int j = 0; j < 5; j++)
		{
			for (int k = 0; k < 7; k++)
			{
				cout << carDealers[i][j][k]<<" ";
			}
			cout << endl;
		}
		cout << endl;
	}
	return 0;
}*/
//example1
/*#include <iostream>
using namespace std;
int larger(int a, int b)
{
	int max = 0;
	if (a > b)
	{
		max = a;
	}
	else
	{
		max = b;
	}
	return max;
}
int compare_three(int a, int b,int c)
{
	return larger(a, larger(b, c));
}
int main()
{
	int A, B,C;
	cout << "enter two numbers :";
	cin >> A >> B;
	cout << "larger of " << A << " and " << B << " is " << larger(A, B)<<endl;
	cout << "enter an other number :"<<endl;
	cin >> C;
	cout << "larger of " << A << " and " << B << " and "<< C << " is " << compare_three(A,B,C);

}*/
// exaple2
/*#include <iostream>
#include <cstdlib>
#include<ctime>
using namespace std;
int rolldice(int num)
{
	int die1;
	int die2;
	int sum;
	int rollcount = 0;
	//srand(time(0));
	do
	{
		die1 = rand() % 6 + 1;
		die2 = rand() % 6 + 1;
		sum = die1 + die2;
		rollcount++;
	} while (sum != num);
	return rollcount;
}
int main()
{
	cout << "The of number of times dice are rolled to get sum 10 " << rolldice(10) << endl;
	cout << "The of number of times dice are rolled to get sum 6 " << rolldice(6) << endl;
}*/
//example3
/*#include <iostream>
using namespace std;
void func1(int a, int &b, char c);
void func2(int &l, int m, char &n);
int main()
{
	int num1, num2;
	char ch;
	num1 = 10;
	num2 = 15;
	ch = 'A';
	cout << "Inside main: num1 = " << num1 << ", num2 = " << num2 << ", and ch = " << ch << endl;
	 func1(num1, num2, ch);
	cout << "After funOne: num1 = " << num1 << ", num2 = " << num2 << ", and ch = " << ch
		<< endl;
	func2(num2, 25, ch);
	cout << "After funTwo: num1 = " << num1 << ", num2 = " << num2 << ", and ch = " << ch
		<< endl;
	return 0;
}
void func1(int a, int &b, char c)
{
	int a1;
	a1 = a;
	a++;
	b = b * 2;
	c = 'B';
	cout << "Inside fun1: a = " << a << ", b = " << b << ", c = " << c << ", and one = "
		<< a1 << endl;
}
void func2(int &l, int m, char &n)
{
	l++;
	m = m * 2;
	n = 'G';
	cout << "Inside fun2: l = " << l << ", m = " << m << ", and n = " << n << endl;
}*/
//eaxple4
/*#include<iostream>
using namespace std;
void printStars(int blanks, int starsline);
int main()
{

	int counter;
	int noOfBlanks;
	int noOFLINES;
	cout << "enter the number of starlines to print";
	cin >> noOFLINES;
	while (noOFLINES < 0 || noOFLINES>20)
	{
		cout << "Number of starlines should print between 1 and 2" << endl;
		cout << "ENTER NOW" << endl;
		cin >> noOFLINES;
	}
	cout << endl;
	noOfBlanks = 30;
	for (counter = 1; counter <= noOfBlanks; counter++)
	{
		printStars(noOfBlanks, counter);
		noOfBlanks--;
	}
	return 0;
}
void printStars(int blanks, int starsline)
{
	int count;
	for (count = 1; count <= blanks; count++)
		cout << " ";
	for (count = 1; count <= starsline; count++)
		cout << " *";
	cout << endl;
}*/
//eaxple5
/*#include <iostream>
using namespace std;
void display(char c = '*', int count = 3);
int main()
{
	int count = 5;
	cout << "no arguments passed :";
	display();
	cout << "first arguments passed :";
	display('#');
	cout << "both arguments passed :";
	display('$',count);
	return 0;

}
void display(char c, int count)
{
	for(int i=1;i<=count;i++)
	{
		cout << c;
	}
	cout << endl;
}*/
//exple6
/*#include<iostream>
using namespace std;
int area_rec(int a, int b);
int area_circle(int x);
const double pi = 3.1417;
int main()
{
	float len = 10.50, weth = 5.5, radius = 2.25;
	cout << "area of circle is " << area_circle(radius)<<endl;
	cout << "area of rectangle is " << area_rec(len,weth)<<endl;
}
int area_rec(int a, int b)
{
	int area=0;
	area = a * b;
	return area;
}
int area_circle(int x)
{
	int areaci=0;
	areaci = pi*x*x;
	return  areaci;
}*/
//task 1
/*#include <iostream>
using namespace std;
int main()
{
	int array[3][3],s=1;
	for (int m = 0; m<3; m++)
	{
		cout << s << " student enter your three days attendence ";
		for (int t = 0; t < 3; t++)
		{
			cout << "enter 1 for present and 0 for absent"<<endl;
			cin >> array[m][t];
		}
		s++;
	}
	s = 1;
	for (int m = 0; m<3; m++)
	{
		cout << s << " student three days attence ";
		for (int t = 0; t < 3; t++)
		{
			cout << " " << array[m][t] << " ";
		}
		s++;
		cout << endl;
	}
}*/
//task2
/*#include <iostream>
using namespace std;
int main()
{
	int hos[3][3];
	for (int m = 0; m < 3; m++)
	{
		if (m ==1)
		{
			cout << " enter number of patients in children ward in morning evening and night ";
		}
		else if (m == 2)
		{
			cout << " enter number of patients in adult ward in morning evening and night ";
		}
		else
		{
		    cout << " enter number of patients in senior ward in morning evening and night ";
		}
		for (int t = 0; t < 3; t++)
		{
			cin >> hos[m][t];
		}
	}
	int sum = 0;
	for (int m = 0; m < 3; m++)
	{
		for (int t = 0; t < 3; t++)
		{
			sum = sum + hos[m][t];
		}
		if (m == 1)
		{
			cout << " number of patients in children ward is "<<sum<<endl;
		}
		else if (m == 2)
		{
			cout << " number of patients in senior ward is "<<sum<<endl;
		}
		else
		{
			cout << " number of patients in adult ward is " << sum<<endl;
		}
		sum = 0;
	}
	return 0;
}*/
//task3

/*#include <iostream>
using namespace std;
char vowal(char a)
{
   if (a == 'A' || a == 'E' || a == 'I' || a == 'O' || a == 'U' || a == 'a' || a == 'e' || a == 'i' || a == 'o' || a == 'u')
   {
	   cout << "true";
   }
   else
   {
	   cout << "false";
   }
   return a;
}
int main()
{
	char b;
	cout << "enter any alphabet: ";
	cin >> b;
	vowal(b);
}*/
//task4
/*#include <iostream>
#include <string>
using namespace std;
void vowal(char a, int &v)
{
	if (a == 'A' || a == 'E' || a == 'I' || a == 'O' || a == 'U' || a == 'a' || a == 'e' || a == 'i' || a == 'o' || a == 'u')
	{
		v++;
	}
}
int main()
{
	string c;
	int n = 0;
	cout << "enter a promt to check number of vowals"<<endl;
	getline(cin, c);
	for (int i = 0; c[i] != '\0'; i++)
	{
		vowal(c[i], n);
	}
	cout << "total number of vowal in prompt are " << n;
	return 0;
}*/
//task 5
/*#include <iostream>
#include <string>
using namespace std;
float calculateRetail(float w, float m)
{
	float r;
	r = (w * m) + w;
	return r;
}
int main()
{
	float whole, mark;
	cout << "enter an item’s wholesale cost ";
	cin >> whole;
	cout << "enter its markup percentage ";
	cin >> mark;
	mark = mark / 100;
	cout << "the item’s retail price is " << calculateRetail(whole, mark);
}*/
//task6
/*#include <iostream>
#include <string>
using namespace std;
float cal_grades(float m, int &flag)
{
	float percen=0;
	if (m > 100||m<0)
	{
		flag++;
	}
	else
	{
		percen = (m / 100) * 100;
	}
	return percen;
}
int main()
{
	float marks,per;
	int check;
	cout << "enter your marks out of 100 "<<endl;
	cin >> marks;
	do
	{
		check = 0;
		per = cal_grades(marks, check);
		if (check > 0)
		{
			cout << "incorrect input"<<endl;
			cout << "enter you marks from 100"<<endl;
			cin >> marks;
			continue;
		}
		else
		{
			cout << "your percentage is " << per;
			break;
		}
	} while (1);
}*/
//task7
/*#include <iostream>
using namespace std;
float division(int n1, int n2)
{
	float ans = n1 / n2;
	return ans;
}
int add(int n1, int n2)
{
	int ans = n1 + n2;
	return ans;
}
int subtract(int n1, int n2)
{
	int ans = n1 - n2;
	return ans;
}
int mul(int n1, int n2)
{
	int ans = n1 * n2;
	return ans;
}
int main()
{
	int choice, anwer=0,num1,num2;
	cout << "enter first number ";
	cin >> num1;
	cout << "enter second number ";
	cin >> num2;
	cout << "enter 1 for addition ,2 for subtraction , 3 for divition and 4 for multiplication "<<endl;
	cin >> choice;
	while (1)
	{
		switch (choice)
		{
		case 1:
			anwer = add(num1, num2);
			cout << "your answer of addition is " << anwer;
			break;
		case 2:
			anwer = subtract(num1, num2);
			cout << "your answer of subtraction is " << anwer;
			break;
		case 3:
			anwer = division(num1, num2);
			cout << "your answer of division is " << anwer;
			break;
		case 4:
			anwer = mul(num1, num2);
			cout << "your answer of multiplication is " << anwer;
			break;
		default:
			cout << "incorrect choice"<<endl;
			cout << "enter 1 for addition ,2 for subtraction , 3 for divition and 4 for multiplication"<<endl;
			cin >> choice;
			continue;
		}
		if (anwer > 0)
		{
			break;
		}
	}
}*/
//task8
/*#include <iostream>
using namespace std;
int in_patient(int days, int rate,int medication,int services, int &flag)
{
	int total = 0;
	if (days < 0 || rate < 0 || medication < 0 || services < 0)
	{
		flag++;
	}
	else
	{
		total = days * rate + medication + services;
	}
	return total;
}
int out_patient(int medication, int total, int& flag)
{
	if (medication < 0)
	{
		flag++;
	}
	else
	{
		total = medication;
	}
	return total;
}
int main()
{
	int type;
	int choice,med,tot=0,serv,ra,day;
	cout << "enter 1 if you are out patient and 2 for in patient ";
	cin >> type;
	if (type == 1)
	{
		cout << "enter your medication fee" << endl;
		cin >> med;
		while (1)
		{
			choice = 0;
			tot=out_patient(med, tot, choice);
			if (choice > 0)
			{
				cout << " incorrect input enter positive number";
				cin >> med;
			}
			else
			{
				break;
			}
		}
		cout << "your total bill is " << tot;
	}
	else
	{
		cout << "enter your medication fee" << endl;
		cin >> med;
		cout << "enter your days" << endl;
		cin >> day;
		cout << "enter your rate per day" << endl;
		cin >> ra;
		cout << "enter your service fee" << endl;
		cin >> serv;
		while (1)
		{
			choice = 0;
			tot=in_patient(day, ra,med,serv, choice);
			if (choice > 0)
			{
				cout << " incorrect input enter positive numbers";
				cout << "enter your medication fee" << endl;
				cin >> med;
				cout << "enter your days" << endl;
				cin >> day;
				cout << "enter your rate per day" << endl;
				cin >> ra;
				cout << "enter your service fee" << endl;
				cin >> serv;
			}
			else
			{
				break;
			}
		}
		cout << "your total bill is " << tot;
	}
}*/
//task9
/*#include <iostream>
using namespace std;
int main()
{
	int wall=0, paint_price=0, rooms=0, hours=0, paint_cost=0;
	float labour=0, total=0, paint_req=0;
	while (1)
	{
		cout << "enter number of rooms you wanted to be paint ";
		cin >> rooms;
		if (rooms < 1)
		{
			cout << "incorrect input";
			continue;
		}
		else
		{
			break;
		}
	}
	while (1)
	{
		cout << "enter the price of the paint per gallon ";
		cin >> paint_price;
		if (paint_price < 10)
		{
			cout << "incorrect input";
			continue;
		}
		else
		{
			break;
		}
	}
	while (1)
	{
		cout << "enter the square feet of wall space in each room.";
		cin >> wall;
		if (wall < 0)
		{
			cout << "incorrect input";
			continue;
		}
		else
		{
			break;
		}
	}
	paint_req = wall / 110;
	labour = wall / 13;
	paint_cost = paint_req * paint_price;
	hours = labour * 25;
	total = paint_req + labour + paint_cost + hours;
	cout << "your total cost is " << total;
}*/
//task10
#include <iostream>
using namespace std;
void init(int zeros, int odd, int even)
{
	zeros = 0;
	odd = 0;
	even = 0;
}
int getNumber()
{
	int a;
	cout << "enter any number";
	cin >> a;
	return a;
}
void check(int num1, int &zeros, int &odd, int &even)
{
	num1=getNumber();
	zeros = 0;
	odd = 0;
	even = 0;
	if (num1 == 0) 
	{
		zeros++;
	}
	else if (num1 % 2 == 0) 
	{
		even++;
	}
	else 
	{
		odd++;
	}
}
void print(int zero, int odd, int eve)
{
	check( 0,zero, odd, eve);
	cout << "total zeros are " <<zero<<endl;
	cout << "total odd are "<< odd<<endl;
	cout << "total even are" <<eve<<endl;
}
int main()
{
	print(0,0,0);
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
