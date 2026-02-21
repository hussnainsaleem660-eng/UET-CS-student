// ConsoleApplication24.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

//#include <iostream>
//using namespace std;
//int main()
//{
//    int a[10]= {9, 18, 33, 63, 78, 74, 45, 71, 48, 12},b,size=10,add;
//    do {
//        cout << "press 1 if you want to check a number is present or not"<<endl;
//        cout << "press 2 if you want to delete a number from the array." << endl;
//        cout << "press 3 if you want to find Min and Max number and also their position" << endl;
//        cout << "press 4 if you want to print the current contents of the array." << endl;
//        cout << "press 5 if you want to  Add a number to the array." << endl;
//        cin >> b;
//        if (b == 1)
//        {
//            int c,d=0;
//            cout << "enter a number you want to check";
//            cin >> c;
//            for (d; d < 10; d++)
//            {
//                if (a[d] == c)
//                {
//                    break;
//                }
//            }
//            if (d == 9)
//            {
//                cout << "number is not found"<<endl;
//            }
//            else
//            {
//                cout << "number found at slot # " << d<<endl;
//            }
//        }
//        else if (b == 2)
//        {
//            int c, d = 0,t=0;
//            string ans;
//            cout << "enter a number you want to delete ";
//            cin >> c;
//            for (d; d < 10; d++)
//            {
//                if (a[d] == c)
//                {
//                    break;
//                }
//            }
//            if (d < 10)
//            {
//                cout << "if you to replace it with a number then enter yes and if not then enter no ";
//                cin >> ans;
//                if (ans == "yes" || ans == "YES")
//                {
//                    int f;
//                    cout << "enter a number you want to replace with"<<endl;
//                    cin >> f;
//                    a[d] = f;
//                    for (int c = 0; c < 10; c++)
//                    {
//                        cout << a[c] << endl;
//                    }
//                }
//                else
//                {
//                    for (int c = d; c < 10; c++)
//                    {
//                        t = a[c + 1];
//                        a[c] = t;
//                    }
//                    cout << "numbers are " << endl;
//                    for (int c = 0; c < 9; c++)
//                    {
//                        cout << a[c] << endl;
//                    }
//                    size--;
//                }
//            }
//            else
//            {
//                cout << "number is not present"<<endl;
//                cout << "numbers are " << endl;
//                for (int c = 0; c < 10; c++)
//                {
//                    cout << a[c] << endl;
//                }
//            }
//            
//        }
//        else if (b == 3)
//        {
//            int min = a[0],i=0,max= a[0],t=0;
//            for (int d = 1; d < 10; d++)
//            {
//                if (a[d] < min)
//                {
//                    min = a[d];
//                    i = d;
//                }
//                if (a[d] > max)
//                {
//                    max = a[d];
//                    t = d;
//                }
//            }
//            cout << "minimum is " << min << " at slot # " << i << endl;
//            cout << "maximum is " << max << " at slot # " << t << endl;
//        }
//        else if (b == 4)
//        {
//            cout << "numbers are " << endl;
//            for (int c = 0; c < 10; c++)
//            {
//                cout << a[c] << endl;
//            }
//        }
//        else if (b == 5)
//        {
//            if (size < 10)
//            {
//                cout << "slot is empty you can add a number ";
//                cin >> add;
//                a[9] = add;
//                cout << "numbers are " << endl;
//                for (int c = 0; c < 10; c++)
//                {
//                    cout << a[c] << endl;
//                }
//            }
//            else
//            {
//                cout << "slot is not empty";
//            }
//        }
//        else if (b == 6)
//        {
//            break;
//        }
//    } while (true);
//}
// #include <iostream>
//using namespace std;
//int main()
//{
//	double beta[30];
//	int a,c=0,d=0,e=0;
//	for (a = 0 ; a < 10; a++)
//	{
//		beta[a] = a * a;
//	}
//	for (c = a; c < 20; c++)
//	{
//		beta[c] = c*5;
//	}
//	for (d = c; d < 30; d++)
//	{
//		beta[d] = d*d*d;
//	}
//	for (e = 0; e < 30; e++)
//	{
//		cout << " " << beta[e] << " ";
//		if (e == 4 || e == 9 || e == 14 || e == 19 || e == 24 || e == 29)
//		{
//			cout << endl;
//		}
//	}
//}
//#include <iostream>
//using namespace std;
//int main()
//{
//	int car[10];
//	for (int a = 0; a < 10; a++)
//	{
//		cout << "enter the number of cars sold by each saleperson";
//		cin >> car[a];
//	}
//	int max = car[0],i=0,total=0;
//	for (int b = 1; b < 10; b++)
//	{
//		if (car[b] > max)
//		{
//			max = car[b];
//			i = b;
//		}
//	}
//	for (int m= 0; m < 10; m++)
//	{
//		total = total + car[m];
//	}
//	cout << "total cars sold " << total << endl;
//	cout << "max car sold by sales men no." << i << endl;
//}
/* #include <iostream>
using namespace std;
int main()
{
	int array1[7] = { 10, 15, 10, 20, 30, 35, 40 }, array2[7] = { 1 ,5 ,30 ,40, 30, 7 ,8 };
	int sum[7], diff[7], inter[7], unio[14],b,c=0,o=0;
	do 
	{
		cout << "press 1 if you want to Sum of Arrays"<<endl;
        cout << "press 2 if you want to Difference of Arrays." << endl;
        cout << "press 3 if you want to Intersection of Arrays." << endl;
        cout << "press 4 if you want to Union of Arrays." << endl;
		cout << "press 5 if you want to Quit" << endl;
        cin >> b;
		if (b == 1)
		{
			for (int i = 0; i < 7; i++)
			{
				sum[i] = array1[i] + array2[i];
			}
		}
		else if(b == 2)
		{
			for (int i = 0; i < 7; i++)
			{
				diff[i] = array1[i] - array2[i];
			}
		}
		else if (b == 3)
		{
			int p = 0;
			for (int i = 0; i < 7; i++)
			{
				p = array1[i];
				for (int d = 0; d < 7; d++)
				{
					if (p == array2[d])
					{
						inter[o] = array2[d];
						c++;
						o++;
					}
				}
			}
			for (int i = 0; i < c; i++)
			{
				cout << inter[i];
			}
		}
		else if (b == 4)
		{
			int i ,p=0,t=o,s=0,d;
			for ( i = 0; i < 7; i++)
			{
				unio[i] = array1[i];
			}
			int l = i;
			for (int g = i; g < 14; g++)
			{
				p = array1[s];
				for ( d = 0; d < 7; d++)
				{
					if (p == array2[d])
					{
						s = d;
						t++;
					}
					else 
					{
						unio[l] = array2[d];
					}
					l++;
				}
				unio[g] = array2[d];
				s++;
			}
			for (int r = 0; r < 14 - t; r++)
			{
				cout << " "<<unio[r]<<" ";
			}
		}
		else if (b == 5)
		{
			break;
		}
	} while (true);
}*/
//#include <iostream>
//#include<string>
//using namespace std;
//int main()
//{
//	string a;
//	int lenght=0;
//	cout << "ente a string"<<endl;
//	getline(cin, a);
//	for (int m = 0; a[m] != '\0'; m++)
//	{
//		lenght++;
//	}
//	cout << "Length: " << lenght;
//}
//question 1
////assingement no 6
//#include <iostream>
//#include<string>
//using namespace std;
//int main()
//{
//	string a, b;
//	char c[50];
//	int m = 0,f=0,d=0;
//	cout << "enter any thing you want to combine ";
//	getline(cin, a);
//	cout << "enter any thing you want to combine ";
//	getline(cin, b);
//	for ( m ; a[m] != '\0'; m++)
//	{
//		c[m] = a[m];
//	}
//	c[m] = '#';
//	for ( d=m+1; b[f] != '\0'; d++)
//	{
//		c[d] = b[f];
//		f++;
//	}
//	c[d] = '\0';
//	for (int m = 0; c[m] != '\0'; m++)
//	{
//		cout << c[m];
//	}
//}
//question 2
////assingement no 7
 #include <iostream>
#include<string>
using namespace std;
int main()
{
	string a, b,d;
	char c[4];
	cout << "enter any thing ";
	getline(cin, a);
	cout << "enter any thing ";
	getline(cin, b);
	for (int m = 0; m < 3; m++)
	{
		c[m] = b[m];
	}
	c[3] = '\0';
	d = a + " " + c;
	cout << "combined form is " << d;
}
#/*include <iostream>
#include<string>
using namespace std;
int main()
{
	string a, b;
	cout << "Enter any thing to check ";
	getline(cin, a);
	cout << "Enter any thing to check ";
	getline(cin, b);
	if (a == b)
	{
		cout << "both things are same ";
	}
	else
	{
		cout << "not same ";
	}
}*/
//question 3
//assingement no 9
 /*#include <iostream>
#include<string>
using namespace std;
int main()
{
	string a;
	int d=0;
	cout << "Enter any thing ";
	getline(cin, a);
	for (int m = 0; a[m] != '\0'; m++)
	{
		d++;
	}
	int t = 1;
	 t = d;
	char f[t];
	for (int x = d; x <= 0; x--)
	{
		
	}
}*/
/*#include<string>
using namespace std;
int main()
{
	string a;
	int consonant=0,vowal=0;
	//total
	int A=0, e=0, i=0, o=0, u=0;
	cout << "enter any thing ";
	getline(cin, a);
	for (int m = 0; a[m] != '\0'; m++)
	{
		if ( a[m] == 'A' || a[m] == 'E' || a[m] == 'I' || a[m] == 'O' || a[m] == 'U' || a[m] == 'a' || a[m] == 'e' || a[m] == 'i' || a[m] == 'o' || a[m] == 'u')
		{
			vowal++;
			if (a[m] == 'A' || a[m] == 'a')
			{
				A++;
			}
			else if(a[m] == 'E' || a[m] == 'e')
			{
				e++;
			}
			else if (a[m] == 'I' || a[m] == 'i')
			{
				i++;
			}
			else if (a[m] == 'O' || a[m] == 'o')
			{
				o++;
			}
			else if (a[m] == 'u' || a[m] == 'u')
			{
				e++;
			}
		}
		else 
		{
			consonant++;
		}
	}
	cout << "Total Consonants : " << consonant<<endl;
	cout << "Total vowals : " << vowal << endl;
	cout << "Total a : " << A << endl;
	cout << "Total e : " << e << endl;
	cout << "Total i : " << i << endl;
	cout << "Total o : " << o << endl;
	cout << "Total u : " << u << endl;
}*/
//2d array assingments
//#include <iostream>
//using namespace std;
//int main()
//{
//	int array[5][3];
//}

 /*Run program: Ctrl + F5 or Debug > Start Without Debugging menu
 Debug program: F5 or Debug > Start Debugging menu*/

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
