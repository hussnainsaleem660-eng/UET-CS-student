// ConsoleApplication22.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

//#include <iostream>
//using namespace std;
//int main()
//{
//	string a,choice;
//	int  price, total = 0, bikeprice = 1,stay;
//	int carprice = 1, truckprice = 1, totaltruck = 1, totalcar = 1, totalbike = 1;
//	do {
//		cout << "enter the type of vehicle you are using";
//		cin >> a;
//		if (a == "car" || a == "CAR")
//		{
//			do
//			{
//				cout << "enter your stay in hours";
//				cin >> stay;
//				total = total + stay;
//				if (a == "car" || a == "CAR")
//				{
//					carprice = 100 * stay;
//					totalcar = carprice + totalcar;
//					if (stay >= 8 && stay <= 16)
//					{
//						totalcar = totalcar + 20;
//				    }
//				}
// 
//				cout << "if you want to stop then enter stop and if stay then enter stay";
//				cin >> choice;
//				if (choice == "stop")
//				{
//					break;
//				}
//			} while (total <= 24);
//		}
//	} while ((choice != "stop"));
//	cout << "price of your car is " << totalcar << endl;
//	do {
//		cout << "enter the type of vehicle you are using";
//		cin >> a;
//		if (a == "bike" || a == "BIKE")
//		{
//			do
//			{
//				cout << "enter your stay in hours";
//				cin >> stay;
//				total = total + stay;
//				if (a == "BIKE" || a == "bike")
//				{
//					bikeprice;
//					bikeprice = 50 * stay;
//					if (stay >= 8 && stay <= 16)
//					{
//						totalcar = totalcar + 10;
//					}
//				}
//				cout << "if you want to stop then enter stop and if stay then enter stay";
//				cin >> choice;
//				if (choice == "stop")
//				{
//					break;
//				}
//			} while (total <= 24);
//		}
//		cout << "if you want to stop then enter stop and if stay then enter stay";
//		cin >> choice;
//	} while ((choice != "stop"));
//	cout << "price of your bike is " << totalbike << endl;
//	do {
//		cout << "enter the type of vehicle you are using";
//		cin >> a;
//		if (a == "TRUCK" || a == "truck")
//		{
//			
//			cout << "enter your stay in hours";
//			cin >> stay;
//			total = total + stay;
//			if (a == "truck" || a == "TRUCK")
//			{
//				truckprice = 200 * stay;
//				totaltruck = truckprice + totaltruck;
//				if (stay >= 8 && stay <= 16)
//				{
//					totalcar = totalcar + 40;
//				}
//			}
//			cout << "if you want to stop then enter stop and if stay then enter stay";
//			cin >> choice;
//			if (choice == "stop")
//			{
//					break;
//			}
//			} while (total <= 24);
//		}
//		cout << "if you want to stop then enter stop and if stay then enter stay";
//		cin >> choice;
//	} while ((choice != "stop"));
//	cout << "price of your truck is " << totaltruck<<endl;
//}


#include <iostream>
using namespace std;
int main()
{
	//ingeneral
	string a,choice;
	int totalvehicle;
	//car
	int totalforcar=0, carprice = 0, numbercars=0, avgcarprice=0, stayforcar , totalcar = 0;
	//bike
	int totalforbike = 0, bikeprice = 0, totalbike = 0,numberbike = 0,avgbikeprice=0 ,stayforbike;
	//truck
	int totalfortruck=0,truckprice = 0, stayfortruck, numbertruck = 0, totaltruck = 0, avgtruckprice = 0;
	//forcar
	do 
	{
		cout << "enter the type of vehicle you are using "<<endl;
		cin >> a;
		if (a == "car" || a == "CAR")
		{
            cout << "enter your stay in hours";
			cin >> stayforcar;
			totalforcar = totalforcar + stayforcar;
			if (stayforcar<24)
			{
				carprice = 100 * stayforcar;
				totalcar = carprice + totalcar;
				if (stayforcar >= 8 && stayforcar <= 16)
				{
					totalcar = totalcar + 20;
				}
				numbercars++;
			cout << "your bill for this stay is " << carprice << endl;
			}
			
		}
		else if (a == "bike" || a == "BIKE")
		{
			cout << "enter your stay in hours";
			cin >> stayforbike;
			totalforbike = totalforbike + stayforbike;
			if (stayforbike < 24)
			{
				bikeprice = 50 * stayforbike;
				totalbike = bikeprice + totalbike;
				if (stayforbike >= 8 && stayforbike <= 16)
				{
					totalbike = totalbike + 10;
				}
				numberbike++;
			}
			cout << "your bill for this stay is " << bikeprice << endl;
		}
		else if (a == "truck" || a == "TRUCK")
		{
			cout << "enter your stay in hours";
			cin >> stayfortruck;
			totalfortruck = totalfortruck + stayfortruck;
			if (stayfortruck < 24)
			{
				truckprice = 200 * stayfortruck;
				totaltruck = truckprice + totaltruck;
				if (stayfortruck >= 8 && stayfortruck <= 16)
				{
					totaltruck = totaltruck + 40;
				}
				numbertruck++;
			}
			cout << "your bill for this stay is " << truckprice << endl;
		}
		else
		{
			break;
		}
		cout << "if you want to stop then enter stop and if stay then enter stay"<<endl;
		if (totalforcar > 24)
		{
			break;
		}
		cin >> choice;
		if (choice == "stop")
		{
			break;
		}
		
	} while (choice != "stop");







	//avgcarprice = totalcar / numbercars;
	//cout << "the number of cars time you have used are " << numbercars<<endl;
	//cout << "the avg of your car price is " << avgcarprice<<endl;
	////forbike
	//
	//if (numberbike == 0)
	//{
	//	numberbike = 1;
	//}
	//avgbikeprice = totalbike / numberbike;
	//cout << "the number of bike time you have used are " << numberbike << endl;
	//cout << "the avg of your bike price is " << avgbikeprice << endl;
	////fortruck
	//
	//if (numbertruck == 0)
	//{
	//	numbertruck = 1;
	//}
	//avgtruckprice = totaltruck / numbertruck;
	//totalvehicle = numbercars + numberbike + numbertruck;
	//cout << "the number of truck time you have used are " << numbertruck << endl;
	//cout << "the avg of your truck price is " << avgtruckprice << endl;
	//cout << "the total number of vehichle you have used are " << totalvehicle;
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