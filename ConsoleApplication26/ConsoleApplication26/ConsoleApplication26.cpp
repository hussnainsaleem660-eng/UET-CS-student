// ConsoleApplication26.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

//#include <iostream>
//using namespace std;
//int getPositiveInteger()
//{
//    int number;
//    cout << "enter a positive integer:";
//    cin >> number;
//    while (true)
//    {
//        if (number < 0)
//        {
//            cout << "error number must be positive .Please try again ";
//            cin >> number;
//        }
//        else
//        {
//            break;
//        }
//    }
//    return number;
//}
//void computeSquare()
//{
//    int num,s;
//    num = getPositiveInteger();
//    s = num * num;
//    cout << "sqaure of your number is " << s << endl;
//}
//int main()
//{
//    computeSquare();
//}
//#include <iostream>
//using namespace std;
//int add()
//{
//	int a, b,sum;
//	cout << "enter first numbers for addtion ";
//	cin >> a;
//	cout << "enter second numbers for addtion ";
//	cin >> b;
//	sum = a + b;
//	return sum;
//}
//int subtract()
//{
//	int a, b, sum;
//	cout << "enter first numbers for subtraction ";
//	cin >> a;
//	cout << "enter second numbers for second ";
//	cin >> b;
//	sum = a + b;
//	return sum;
//}
//int multiplication()
//{
//	int a, b, sum;
//	cout << "enter first numbers for multiplication ";
//	cin >> a;
//	cout << "enter second numbers for multiplication ";
//	cin >> b;
//	sum = a * b;
//	return sum;
//}
//int main()
//{
//	int a,ans;
//	cout << "1 for add,2 for subtract,3 for multiply,0 exit"<<endl;
//	cin >> a;
//	do
//	{
//		switch (a)
//		{
//		case 1:
//			ans= add();
//			cout << "sum is :" << ans<<endl;
//			/*break;*/
//		case 2:
//			ans = subtract();
//			cout << "subtract is :" << ans << endl;
//
//			//break;
//		case 3:
//			ans = multiplication();
//			cout << "multi is :" << ans << endl;
//			//break;
//		//default:
//			//break;
//		}
//	} while (a == 4);
//}
// #include <iostream>
//using namespace std;
//int check(int a, int b, int c)
//{
//	int sum = 0;
//	if ((a >= 1 && a <= 100) && (b >= 1 && b <= 100) && (c >= 1 && c <= 100))
//	{
//		sum = a + b + c;
//		return sum;
//	}
//	else
//	{
//		cout << "out of range";
//		return 0;
//	}
//}
//int main()
//{
//	int c,d,f,ans;
//	cout << "enter three numbers "<<endl;
//	cin >> c>>d>>f;
//	ans=check(c, d, f);
//	if (ans == 0)
//	{
//	}
//	else
//	{
//		cout << "your sum is" << ans;
//	}
//	return 0;
//}
// #include <iostream>
//#include <string>
//using namespace std;
//void greet(/*const*/ string name, int style)
//{
//	if (style == 1)
//	{
//		cout << "Greeting, " << name;
//	}
//	else
//		cout << "Hey, " << name;
//}
//int main()
//{
//	string yourname;
//	int type;
//	cout << "enter your name";
//	getline(cin, yourname);
//	cout << "Enter the style (1:formal, 2: casual )";
//	cin >> type;
//	greet(yourname, type);
//}
//#include <iostream>
//using namespace std;
//int add(int a, int b)
//{
//	int c;
//	c = a + b;
//	return c;
//}
//double doubadd(double a, double b)
//{
//	double c;
//	c = a + b;
//	return c;
//}
//int add(int a, int b, int c)
//{
//	int m;
//	m = a + b + c;
//	return m;
//}
//int main()
//{
//	int choice;
//	cout << "1 (two ints),2 (two doubles),3 (three ints) ";
//	cin >> choice;
//	int a, b,f;
//	double m, k;
//	switch(choice)
//	{
//	case 1:
//		cout << "enter two numbers ";
//		cin >> a >> b;
//		cout << "sum: "<<add(a, b);
//		break;
//	case 2:
//		cout << "enter two numbers ";
//		cin >> m >> k;
//		cout << "sum: " << doubadd(m, k);
//		break;
//	default:
//		cout << "enter three numbers ";
//		cin >> a >> b>>f;
//		cout << "sum: " << add( a,b,f);
//		break;
//	}
//}
//#include <iostream>
//using namespace std;
//double power(double base, int exp = 2);
//int main()
//{
//	int a, b;
//	cout << "Enter non-negative base: ";
//	cin >> a;
//	cout << "Enter exponent default 2: ";
//	cin >> b;
//	if (a < 0)
//	{
//		cout << "Result: negative base";
//	}
//	else
//	{
//		cout<<"Result: "<<power(a, b);
//	}
//}
//double power(double base, int exp)
//{
//	int i = 1,f=base;
//
//	while (i < exp)
//	{
//		f = f * base;
//		i++;
//	}
//	return f;
//}
//#include <iostream>
//using namespace std;
//unsigned long long factorial(int till)
//{
//	int result=till;
//	while (till > 1)
//	{
//		result = result*(till-1);
//		till--;
//	}
//	return result;
//}
//int main()
//{
//	int a;
//	cout << "enter non-negative integer (0-20): ";
//	cin >> a;
//	if (a < 0 || a>20)
//	{
//		cout << "Fictorial: out of range ";
//	}
//	else
//	{
//		cout << "Fictorial: "<< factorial(a);
//	}
//}
//#include <iostream>
//using namespace std;
//void swap(int& a, int& b)
//{
//	cout << "Enter indices to swap ";
//	cin >> a>>b;
//}
//void swapArrayElements(int arr[], int size, int idx1, int idx2)
//{
//	int a,i=0;
//	swap(idx1, idx2);
//	a = arr[idx1];
//	arr[idx1]= arr[idx2];
//	arr[idx2] = a;
//	cout << "Array after swap ";
//	while (i < size)
//	{
//		cout << arr[i];
//		i++;
//	}
//}
//int main()
//{
//	int size, a[100];
//	cout << "Enter the size of array";
//	cin >> size;
//	cout << "Enter elements ";
//	int i = 0;
//	while (i < size)
//	{
//		cin >> a[i];
//		i++;
//	}
//	swapArrayElements(a, size,0,0);
//}
//#include <iostream>
//using namespace std;
//int minimum(int a, int b)
//{
//	if (a > b)
//	{
//		return b;
//	}
//	else
//	{
//		return a;
//	}
//}
//double minimum(double a, double b)
//{
//	if (a > b)
//	{
//		return b;
//	}
//	else
//	{
//		return a;
//	}
//}
//int arrayMin(int arr[], int size)
//{
//	int min = arr[0], i = 1;
//	while(i<size)
//	{
//		if (min < arr[i])
//		{
//			min = arr[i];
//		}
//	}
//	return min;
//}
//double arrayMin(double arr[], int size)
//{
//	double min = arr[0];
//	int	i = 1;
//	while (i < size)
//	{
//		if (min < arr[i])
//		{
//			min = arr[i];
//		}
//	}
//	return min;
//}
//int main()
//{
//	int a,b,num1,num2,size,array[50];
//	double number1, number2,arr[50];
//	cout << "1 for two value, 2 for array min: ";
//	cin >> a;
//	cout << "Enter type (1 int, 2 double)";
//	cin >> b;
//	if (a == 1)
//	{
//		if (b == 1)
//		{
//			cout << "Enter two values ";
//			cin >> num1 >> num2;
//			cout <<"Min: "<< minimum(num1, num2);
//		}
//		else
//		{
//			cout << "Enter two values ";
//			cin >> number1 >> number2;
//			cout << "Min: " << minimum(number1, number2);
//		}
//	}
//	else
//	{
//		cout << "Enter the size of array ";
//		cin >> size;
//		if (b == 1)
//		{
//			int i = 0;
//			cout << "Enter elements ";
//			while (i < size)
//			{
//				cin >> array[i];
//				i++;
//			}
//			cout << "Min: " << arrayMin(array,size);
//		}
//		else
//		{
//			int i = 0;
//			cout << "Enter elements ";
//			while (i < size)
//			{
//				cin >> arr[i];
//				i++;
//			}
//			cout << "Min: " << arrayMin(arr, size);
//		}
//	}
//}
//#include <iostream>
//using namespace std;
//int minimum(int a, int b)
//{
//	if (a > b)
//	{
//		return b;
//	}
//	else
//	{
//		return a;
//	}
//}
//double minimum(double a, double b)
//{
//	if (a > b)
//	{
//		return b;
//	}
//	else
//	{
//		return a;
//	}
//}
//int arrayMin(int arr[], int size)
//{
//	int min = arr[0], i = 1;
//	while (i < size)
//	{
//		if (min < arr[i])
//		{
//			min = arr[i];
//		}
//	}
//	return min;
//}
//double arrayMin(double arr[], int size)
//{
//	double min = arr[0];
//	int	i = 1;
//	while (i < size)
//	{
//		if (min < arr[i])
//		{
//			min = arr[i];
//		}
//	}
//	return min;
//}
//int main()
//{
//	cout << "=== Min Finder ==="<<endl;
//	int a, b, num1, num2, size, array[50];
//	double number1, number2, arr[50];
//	cout << "1:Find minimum of two value"<<endl<<"2:Find minimum in an array "<<endl<<"Enter your choice(1 or 2)";
//	cin >> a;
//	cout << "Select data type:\n 1: Integer\n 2:Double\n Enter type (1 or 2) ";
//	cin >> b;
//	if (a == 1)
//	{
//		if (b == 1)
//		{
//			cout << "Enter first interger: ";
//			cin >> num1 ;
//			cout << "Enter second interger: ";
//			cin >> num2;
//			cout << "Min:of " << num1 << " and " << num2 <<" is " <<minimum(num1, num2);
//		}
//		else
//		{
//			cout << "Enter first double: ";
//			cin >> number1;
//			cout << "Enter second double: ";
//			cin >> number2;
//			cout << "Min:of" << number1 << "and" << number2 << minimum(number1, number2);
//		}
//	}
//	else
//	{
//		cout << "Enter the size of array ";
//		cin >> size;
//		if (b == 1)
//		{
//			int i = 0;
//			cout << "Enter "<< size <<" integers ";
//			while (i < size) 
//			{
//				cin >> array[i];
//				i++;
//			}
//			cout << "Min value in array: " << arrayMin(array, size);
//		}
//		else
//		{
//			int i = 0;
//			cout << "Enter " << size << " double ";
//			while (i < size)
//			{
//				cin >> arr[i];
//				i++;
//			}
//			cout << "Min value in array:" << arrayMin(arr, size);
//		}
//	}
//}
//string assingment
//#include <iostream>
//#include<string>
//using namespace std;
//int chachech(char a, string b)
//{
//	int i = 0,count=0;
//	while (b[i] != '\0')
//	{
//		if (a == b[i])
//		{
//			count++;
//		}
//		i++;
//	}
//	return count;
//}
//int main()
//{
//	string a;
//	char b;
//	cout << "Enter any line";
//	getline(cin ,a);
//	cout << "enter any alphabet you want to count ";
//	cin >> b;
//	cout<<b <<" accourse "<<chachech(b, a)<<" times in line";
//}
//#include <iostream>
//#include<string>
//using namespace std;
//int lenght(string name)
//{
//	int i = 0;
//	while (name[i] != '\0')
//	{
//		i++;
//	}
//	return i;
//}
//void uppercase(string name, char upper[])
//{
//	int i = 0;
//	while (name[i] != '\0')
//	{
//		if (name[i] >= 'a' && name[i] <= 'z')
//		{
//			upper[i] = name[i] - 32;
//		}
//		else
//			upper[i] = name[i] ;
//		i++;
//	}
//	upper[i] = '\0';
//}
//void rever(string name, char reverse[])
//{
//	int i = 0,leng;
//	leng = lenght(name);
//	reverse[leng] = '\0';
//	leng--;
//	while (name[i] != '\0')
//	{
//	    reverse[leng] = name[i];
//		i++;
//		leng--;
//	}
//}
//int main()
//{
//	int len;
//	string name;
//	cout << "enter your name ";
//	getline(cin, name);
//	char upper[50],reverse[50];
//	uppercase(name, upper);
//	int i = 0;
//	cout << "Your name in capital letters are: ";
//	while (upper[i] != '\0')
//	{
//		cout <<upper[i];
//		i++;
//	}
//	rever(name, reverse);
//	cout << "\nyour name in reversed order are: ";
//	i = 0;
//	while (name[i] != '\0')
//	{
//		cout<< reverse[i];
//		i++;
//	}
//	len = lenght(name);
//	cout << "\n lenght of your name is " << len;
//	return 0;
//}
//#include <iostream>
//#include<string>
//using namespace std;
//int uppercase(string name)
//{
//	int i = 0,check=0;
//	while (name[i] != '\0')
//	{
//		if (name[i] >= '97' || name[i] <= '122'|| name[i] >= '65' || name[i] <= '90')
//		{
//			check++;
//		}
//		/*else if (name[i] >= 'A' || name[i] <= 'Z')
//		{
//		}*/
//		else
//		{
//			check = 1;
//			return check;
//		}
//		i++;
//	}
//	return check;
//}
//int main()
//{
//	string name;
//	int check;
//	cout << "enter any string to check ";
//	getline(cin, name);
//  check = uppercase(name);
//	if (check == 1)
//	{
//		cout << "not a valid string";
//	}
//	else
//	{
//		cout << "is valid string";
//	}
//	return 0;
//}
//#include <iostream>
//#include<string>
//using namespace std;
//int lengh(string name)
//{
//	int i = 0,lenght=0;
//	while (name[i] != '\0')
//	{
//		if (name[i] ==' ')
//		{
//		}
//		else
//		{
//			lenght++;
//		}
//		i++;
//	}
//	return lenght;
//}
//int main()
//{
//	string name;
//	int lenght;
//	cout << "enter any string to check its lenght ";
//	getline(cin, name);
//	lenght = lengh(name);
//	cout << "total number of character are" << lenght;
//	return 0;
//}
//#include<iostream>
//#include<string>
//using namespace std;
//int lengh(string name,int arr[])
//{
//	int i = 0, lenght = 0;
//	while (name[i] != '\0')
//	{
//		if (name[i] == 'a'|| name[i] == 'A')
//		{
//			arr[0] = +1;
//		}
//		else if (name[i] == 'b' || name[i] == 'B')
//		{
//			arr[1] = +1;
//		}
//		else if (name[i] == 'c' || name[i] == 'C')
//		{
//			arr[2] = +1;
//		}
//		else if (name[i] == 'd' || name[i] == 'D')
//		{
//			arr[3] = +1;
//		}
//		else if (name[i] == 'e' || name[i] == 'E')
//		{
//			arr[4] = +1;
//		}
//		else if (name[i] == 'f' || name[i] == 'F')
//		{
//			arr[5] = +1;
//		}
//		else if (name[i] == 'g' || name[i] == 'G')
//		{
//			arr[6] = +1;
//		}
//		else if (name[i] == 'h' || name[i] == 'H')
//		{
//			arr[7] = +1;
//		}
//		else if (name[i] == 'i' || name[i] == 'I')
//		{
//			arr[8] = +1;
//		}
//		else if (name[i] == 'j' || name[i] == 'J')
//		{
//			arr[9] = +1;
//		}
//		else if (name[i] == 'k' || name[i] == 'K')
//		{
//			arr[10] = +1;
//		}
//		else if (name[i] == 'l' || name[i] == 'L')
//		{
//			arr[11] = +1;
//		}
//		else if (name[i] == 'm' || name[i] == 'M')
//		{
//			arr[12] = +1;
//		}
//		else if (name[i] == 'n' || name[i] == 'N')
//		{
//			arr[13] = +1;
//		}
//		else if (name[i] == 'o' || name[i] == 'O')
//		{
//			arr[14] = +1;
//		}
//		else if (name[i] == 'p' || name[i] == 'R')
//		{
//			arr[15] = +1;
//		}
//		else if (name[i] == 'q' || name[i] == 'Q')
//		{
//			arr[16] = +1;
//		}
//		else if (name[i] == 'r' || name[i] == 'R')
//		{
//			arr[17] = +1;
//		}
//		else if (name[i] == 's' || name[i] == 'S')
//		{
//			arr[18] = +1;
//		}
//		else if (name[i] == 't' || name[i] == 'T')
//		{
//			arr[19] = +1;
//		}
//		else if (name[i] == 'u' || name[i] == 'U')
//		{
//			arr[20] = +1;
//		}
//		else if (name[i] == 'v' || name[i] == 'V')
//		{
//			arr[21] = +1;
//		}
//		else if (name[i] == 'w' || name[i] == 'W')
//		{
//			arr[22] = +1;
//		}
//		else if (name[i] == 'x' || name[i] == 'X')
//		{
//			arr[23] = +1;
//		}
//		else if (name[i] == 'y' || name[i] == 'Y')
//		{
//			arr[24] = +1;
//		}
//		else if (name[i] == 'z' || name[i] == 'Z')
//		{
//			arr[25] = +1;
//		}
//		i++;
//	}
//	return lenght;
//}
//int main()
//{
//	string name;
//	int array[26],i=0;
//	int b = 65;
//	char c;
//	cout << "enter any string to check its lenght ";
//	getline(cin, name);
//	while (i < 26)
//	{
//		array[i] = 0;
//		i++;
//	}
//	i = 0;
//	lengh(name, array);
//	while (i < 26)
//	{
//		c = b;
//		cout << c << " has accoured " << array[i]<<"times"<<endl;
//		i++;
//		b++;
//	}
//	return 0;
//}

#include<iostream>
#include<string>
using namespace std;
bool checkemail(string email)
{
    bool check = false;
    int m = 0, endponit = 0, ponit=0,index;
    while (email[m] != '\0')
    {
        if (email[m] == '@')
        {
            endponit++;
            ponit = m;
        }
        m++;
    }
    if (endponit == 1)
    {
        for (int j = 1 + ponit; email[j] != '\0'; j++)
        {
            if (email[j] == '.')
            {
                index = j + 1;
                if (email[index] == 'c')
                {
                    index = index + 1;
                    if (email[index] == 'o')
                    {
                        index = index + 1;
                        if (email[index] == 'm')
                        {
                            check = true;
                            return check;
                        }
                        else { break; }
                    }
                    else { break; }
                }
                else { break; }
            }
        }
    }
    else {
        check = false;
        return check;
    }
    return check;
}
int main()
{
    int count = 1;
    string email;
    bool validemail;
    while (count<=5)
    {
        cout << "Enetr Valid Email: ";
        getline(cin, email);
        validemail = checkemail(email);
        if (validemail == true)
        {
            cout << "Valid." << endl;
        }
        else
        {
            cout << "Invalid." << endl;
        }
        count++;
    }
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
