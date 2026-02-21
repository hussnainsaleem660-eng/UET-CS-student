

//Task 01:
// Write a c++ program that helps the user decide if he/she can buy a certain dress
//or not.The conditions are that the dress must cost less than 1500 and it must be from
//MTJ brand.Use if - else with logical operator (AND) and nested if for the solution.

//#include <iostream>
//using namespace std;
//int main()
//{
//	int a;
//	string b;
//	cout << "enter the amout you have and als the brand name from where you want to buy a dress";
//	cin >> a;
//	cin >> b;
//	if(a<1500&&(b=="MTJ"||b=="mtj")
//		cout<<"you can buy the dress";
//	else
//		cout<<"you can not buy the dress";
//		return 0;
//}
//#include <iostream>
//using namespace std;
//int main()
//{
//	int a;
//	string b;
//	cout << "enter the amout you have and als the brand name from where you want to buy a dress";
//	cin >> a;
//	cin >> b;
//	if (a >= 1500)
//	{
//		if (b == "MTJ" || b == "mtj")
//			cout << "you can buy the dress";
//		else
//			cout << "you can not buy the bress because dress is other barand than mtj";
//	}
//	else
//		cout << "you can not buy the dress becuse it is expence";
//	return 0;
//}
//Task 2:
// A Store has announced to give a 10 % discount on the total purchase amount on
//every Sunday or Month is October.Write a C++ program that takes Day, Month, and
//total amount as input and returns the payable amount after the discount using if - else.
//#include <iostream>
//using namespace std;
//int main()
//{
//	string a, b;
//	int c,f;
//	float d;
//	cout << "enter the month:\n";
//	cin >> a;
//	cout << "enter the day today:\n";
//	cin >> b;
//	cout << "enter the amount of bill:\n";
//	cin >> c;
//	if (a == "october" || a == "OCTOBER")
//	{
//		cout << "you got a discount of 10% becuse month is october\n";
//		d = (10 * c) / 100;
//		f = c-d;
//		cout << "your bill after discount is:\n";
//		cout << f;
//	}
//	else if(b=="sunday"|| b == "SUNDAY")
//	{
//		cout << "you got a discount of 10% becuse day today is sunday\n";
//		d = (10 * c) / 100;
//		f = c - d;
//		cout << "your bill after discount is:\n";
//		cout << f;
//	}
//	else
//	{
//		cout << "you don't get any discount .your bill is:\n";
//		cout << c;
//	}
//	return 0;
//}
//#include <iostream>
//using namespace std;
//int main()
//{
//	string a, b;
//	int c, f;
//	float d;
//	cout << "enter the month:\n";
//	cin >> a;
//	cout << "enter the day today:\n";
//	cin >> b;
//	cout << "enter the amount of bill:\n";
//	cin >> c;
//	if ((a == "october" || a == "OCTOBER")|| (b == "sunday" || b == "SUNDAY"))
//	{
//		cout << "you got a discount of 10% \n";
//		d = (10 * c) / 100;
//		f = c - d;
//		cout << "your bill after discount is:\n";
//		cout << f;
//	}
//	else
//	{
//		cout << "you don't get any discount .your bill is:\n";
//		cout << c;
//	}
//	return 0;
//}
//Task 3:
// Write a C++ program for the following question using if - else.
//Depending on age(decimal number and gender(m / f), print a personal title :
//• “Mr.” – a man(gender “m”) – 16 or more years old.
//• “Master” – a boy(gender “m”) under 16 years.
//• “Ms.” – a woman(gender “f”) – 16 or more years old.
//• “Miss” – a girl(gender “f”) under 16 years.
//#include <iostream>
//using namespace std;
//int main()
//{
//	int age;
//	char g;
//	cout << "enter your age:\n";
//	cin >> age;
//	cout << "enter gender if male enter m if female enter f\n";
//	cin >> g;
//	if (g == 'm' || g == 'M')
//	{
//		if (age >= 16)
//			cout << "mr";
//		else
//			cout << "Master";
//	}
//	else
//	{ 
//		if (age >= 16)
//			cout << "Ms.";
//		else
//			cout << "Miss";
//    }
//    return 0;
//}
//#include <iostream>
//using namespace std;
//int main()
//{
//	int age;
//	char g;
//	cout << "enter your age:\n";
//	cin >> age;
//	cout << "enter gender if male enter m if female enter f\n";
//	cin >> g;
//	if ((g == 'm' || g == 'M')&& (age >= 16))
//			cout << "Mr";
//	else
//	{ 
//		if((g == 'm' || g == 'M') && (age < 16))
//		    cout << "master"; 
//	
//		else
//		{
//			if ((g == 'f' || g == 'f') && (age >= 16))
//			{
//				cout << "Ms.";
//			}
//			else
//		        cout << "Miss";
//		}
//	}
//	return 0;
//}
//Task 4:
//Write a C++ Program that reads an integer input between 1 to 12 and stores it in
//month_of_year.Print the corresponding month of the year.Solve using branch control structures if -
//else statement.
//#include <iostream>
//using namespace std;
//int main()
//{
//	int n;
//	cout << "enter the month of year:";
//	cin >> n;
//	if (n == 1)
//		cout << "january";
//	else
//		if (n == 2)
//			cout << "febrary";
//		else
//			if (n == 3)
//				cout << "march";
//			else
//				if (n == 4)
//					cout << "may";
//				else
//					if (n == 5)
//						cout << "april";
//					else
//						if (n == 6)
//							cout << "june";
//						else
//							if (n == 7)
//								cout << "july";
//							else
//								if (n == 8)
//									cout << "august";
//								else
//									if (n == 9)
//										cout << "september";
//									else
//										if (n == 10)
//											cout << "octuber";
//										else
//											if (n == 11)
//												cout << "novumber";
//											else
//												cout << "december";
//	return 0;
//}
// #include <iostream>
//using namespace std;
//int main()
//{
//	int n;
//	cout << "enter the month of year:";
//	cin >> n;
//	if (n == 1)
//		cout << "january";
//	else if (n == 2)
//			cout << "febrary";
//	else if (n == 3)
//			cout << "march";
//	else if (n == 4)
//			cout << "may";
//	else if (n == 5)
//			cout << "april";
//	else if (n == 6)
//			cout << "june";
//	else if (n == 7)
//			cout << "july";
//	else if (n == 8)
//			cout << "august";
//	else if (n == 9)
//			cout << "september";
//	else if (n == 10)
//			cout << "octuber";
//	else if (n == 11)
//			cout << "novumber";
//	else
//			cout << "december";
//	return 0;
//}
//Task 5:
//Write a program that inputs the speed(decimal number) and prints speed information.For
//speed up to 10 (inclusive), print "slow".For speed over 10 and up to 50, print "average".For speed
//over 50 and up to 150, print "fast".For speeds over 150 and up to 1000, print "ultra-fast".For
//higher speed, print "extremely fast".
//#include <iostream>
//using namespace std;
//int main()
//{
//	float n;
//	cout << "enter your speed:\n";
//	cin >> n;
//	if (n < 10)
//		cout << "slow";
//	else if (n >= 10 && n < 50)
//		cout << "average";
//	else if (n >= 50 && n < 150)
//		cout << "fast";
//	else if (n >= 150 && n < 1000)
//		cout << "ultra-fast";
//	else
//		cout << "extremely";
//	return 0;
//}
//Task 6:
// Write a C++ menu - driven program that allows a user to enter 2 numbers and then choose
//between finding the sum, subtraction, division, multiplication, or average.Use if - else statements
//to determine what action to take.
//#include <iostream>
//using namespace std;
//int main()
//{
//	int n, m,l,c;
//	cout << "enter first number: \n";
//	cin >> n;
//	cout << "enter second number: \n";
//	cin >> m;
//	cout << "if you want to sum two number then enter 1\n";
//	cout << "if you want to subtract two number then enter 2\nif you want to multiply two number then enter 3\n";
//	cout << "if you want to division two number then enter 4\nif you want to average two number then enter 5\n";
//	cin >> l;
//	if (l == 1)
//	{
//		c = n + m;
//		cout << "your answer is \n";
//		cout << c;
//	}
//	else if (l == 2)
//	{
//		c = n - m;
//		cout << "your answer is \n";
//		cout << c;
//	}
//	else if (l == 3)
//	{
//		c = n * m;
//		cout << "your answer is \n";
//		cout << c;
//	}
//	else if (l == 4)
//	{
//		c = n / m;
//		cout << "your answer is \n";
//		cout << c;
//	}
//	else if (l == 5)
//	{
//		c = (n + m) / 2;
//		cout << "your answer is \n";
//		cout << c;
//	}
//	else
//		cout << "incorrect input";
//	return 0;
//}
//Task 7: 
//In a cinema hall the chairs are ordered in a rectangle shape in r rows and c columns.
//Write the cpp program using if - else statement to solve the problem.There are three types of
//screenings with tickets of different prices 
//#include <iostream>
//using namespace std;
//int main()
//{
//	int n, r, c;
//	string type;
//	cout << "enter the screening type (premiere/ normal/discount): ";
//	cin >> type;
//	if (type == "premiere")
//	{
//		cout << "enter total number of rows ";
//		cin >> r;
//		cout << "enter total number of columns";
//		cin >> c;
//		n = (r * c) * 12;
//		cout << "your total income is" << n;
//	}
//	else if (type == "normal")
//	{
//		cout << "enter total number of rows ";
//		cin >> r;
//		cout << "enter total number of columns";
//		cin >> c;
//		n = (r * c) * 7.50;
//		cout << "your total income is" << n;
//	}
//	else
//	{
//		cout << "enter total number of rows ";
//		cin >> r;
//		cout << "enter total number of columns";
//		cin >> c;
//		n = (r * c) * 5;
//		cout << "your total income is" << n;
//	}
//	return 0;
//}
//Task 8: A group of football fans decided to buy tickets for the Football World Cup 2022. The
//tickets are sold in Qatari Rial(QR) in two price categories :

//#include <iostream>
//using namespace std;
//int main()
//{
//	int p;
//	string v;
//	float b, m, r, l;
//	cout << "enter your budget:";
//	cin >> b;
//	cout << "\nenter the type of ticket you want to buy VIP or Normal";
//	cin >> v;
//	cout << "\nenter number of people in your group";
//	cin >> p;
//	if (p >= 1 && p <= 4)
//	{
//		m = (b * 75);
//		r = m - b;
//		if (v == "vip" || v == "VIP")
//		{
//			if (r >= 499.99)
//			{
//				l = r - 499.99;
//				cout << "Yes!You have" << r << "leva left.";
//			}
//			else
//			{
//				l = 499.99 - r;
//				cout << "Not enough money! You need"<<l<<" leva.";
//			}
//		}
//	}
//	else if (p >= 5 && p <= 9)
//	{
//		m = (b * 60);
//		r = m - b;
//		if (v == "vip" || v == "VIP")
//		{
//			if (r >= 499.99)
//			{
//				l = r - 499.99;
//				cout << "Yes!You have" << r << "leva left.";
//			}
//			else
//			{
//				l = 499.99 - r;
//				cout << "Not enough money! You need" << l << " leva.";
//			}
//		}
//		else
//		{
//			if (r >= 249.99)
//			{
//				l = r - 249.99;
//				cout << "Yes!You have" << r << "leva left.";
//			}
//			else
//			{
//				l = 249.99 - r;
//				cout << "Not enough money! You need" << l << " leva.";
//			}
//		}
//	}
//	else if (p >= 10 && p <= 24)
//	{
//		m = (b * 50);
//		r = m - b;
//		if (v == "vip" || v == "VIP")
//		{
//			if (r >= 499.99)
//			{
//				l = r - 499.99;
//				cout << "Yes!You have" << r << "leva left.";
//			}
//			else
//			{
//				l = 499.99 - r;
//				cout << "Not enough money! You need" << l << " leva.";
//			}
//		}
//	}
//	else if (p >= 24 && p <= 49)
//	{
//		m = (b * 40);
//		r = m - b;
//		if (v == "vip" || v == "VIP")
//			if (r >= 499.99)
//			{
//				l = r - 499.99;
//				cout << "Yes!You have" << r << "leva left.";
//			}
//			else
//			{
//				l = 499.99 - r;
//				cout << "Not enough money! You need" << l << " leva.";
//			}
//		else
//			if (r >= 249.99)
//			{
//				l = r - 249.99;
//				cout << "Yes!You have" << r << "leva left.";
//			}
//			else
//			{
//				l = 249.99 - r;
//				cout << "Not enough money! You need" << l << " leva.";
//			}
//	}
//	else
//	{
//		m = (b * 25);
//		r = m - b;
//		if (v == "vip" || v == "VIP")
//			if (r >= 499.99)
//			{
//				l = r - 499.99;
//				cout << "Yes!You have" << r << "leva left.";
//			}
//			else
//			{
//				l = 499.99 - r;
//				cout << "Not enough money! You need" << l << " leva.";
//			}
//		else
//		{
//			if (r >= 249.99)
//			{
//				l = r - 249.99;
//				cout << "Yes!You have" << r << "leva left.";
//			}
//			else
//			{
//				l = 249.99 - r;
//				cout << "Not enough money! You need" << l << " leva.";
//			}
//		}
//	}
//}
//Task 9: Serendipity Booksellers has a book club that awards points to its customers based on the
//number of books purchased each month.The points are awarded as follows :
//#include <iostream>
//using namespace std;
//int main()
//{
//	int b;
//	cout << "enter the number of books you pursaced this year:";
//	cin >> b;
//	if (b == 0)
//		cout << "The number of ponits you earned: 0";
//	else if (b == 1)
//		cout << "The number of ponits you earned: 5";
//	else if (b == 2)
//		cout << "The number of ponits you earned: 5";
//	else if (b == 3)
//		cout << "The number of ponits you earned: 15";
//	else if (b == 4)
//		cout << "The number of ponits you earned: 30";
//	else 
//		cout << "The number of ponits you earned: 60";
//}
//Task 10: Write a cpp program that takes a number and returns the perimeter of following shapes
//using the if - else.
//#include <iostream>
//using namespace std;
//int main()
//{
//	float  k, p;
//	char m;
//	cout << "enter the charecter s for squore ,c for circle,t for triangle, h for hexagon : ";
//	cin >> m;
//	cout << "enter length of radius or side: ";
//	cin >> k;
//	if (m == 's')
//	{
//		p = 4 * k;
//		cout << "perimeter of square is:" << p;
//	}
//	else if (m == 'c')
//	{
//		p = 6.28 * k;
//		cout << "perimeter of square is: " << p;
//	}
//	else if (m == 't')
//	{ 
//		p = 3 * k;
//		cout << "perimeter of square is: " << p;
//	}
//	else if (m == 'h')
//	{
//		p = 6 * k;
//		cout << "perimeter of square is: " << p;
//	}
//	else
//		cout << "incorrect input";
//}