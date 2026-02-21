// ConsoleApplication31.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

//example 1
//#include <iostream>
//using namespace std;
//int main()
//{
//    int* pointer = new int;
//    *pointer = 23;
//    cout << "enter value at poiter "<< * pointer<<endl;
//    int* array = new int[3];
//    for (int i = 0; i < 3; ++i)
//    {
//        cout << "enter value of integer " << i + 1 << " : ";
//        cin >> array[i];
//    }
//    cout << "array values are ";
//    for (int i = 0; i < 3; ++i)
//    {
//        cout << array[i] << " ";
//    }
//    cout << endl;
//    delete pointer;
//    delete[] array;
//    return 0;
//}

 //exercise 1
//#include <iostream>
//using namespace std;
//int main() 
//{
//    double* point = new double;
//    cout << "enter value at poiter " ;
//    cin >> *point;
//    int* arr = new int[3];
//    for (int i = 0; i < 3; ++i)
//    {
//        cout << "enter value of integer " << i + 1 << " : ";
//        cin >> arr[i];
//    }
//    int sum = 0;
//    for (int i = 0; i < 3; ++i)
//    {
//        sum = sum + arr[i];
//    }
//    cout << "sum of array values is " << sum;
//    cout << endl;
//    delete point;
//    delete[] arr;
//    return 0;
//}

//  exercise 2
//#include <iostream>
//using namespace std;
//void asending_order(int *arr, int s)
//{
//    for (int i = 0; i < s - 1; i++)
//    {
//        for (int j = 0; j < s - i - 1; j++)
//        {
//            if (arr[j] > arr[j + 1])
//            {
//                swap(arr[j] ,arr[j + 1]);
//            }
//        }
//    }
//}
//int main()
//{
//    int size = 6;
//    int arr[] = { 2,8,0,5,1,9 };
//    asending_order(arr, size);
//    cout << "asending order is ";
//    for (int i = 0; i < size; i++)
//    {
//        cout << arr[i] << " ";
//    }
//    cout << endl;
//    return 0;
//}

//exercise 3
//#include <iostream>
//using namespace std;
//float* createarray(int size)
//{
//    float* arr = new float [size];
//    for (int i = 0; i < size; i++)
//    {
//        cout << "enter values of array " << i + 1 << " ";
//        cin >> arr[i];
//    }
//    return arr;
//}
//int main()
//{
//    int size;
//    cout << "enter size of Array ";
//    cin >> size;
//    float* array = createarray(size);
//    cout << "array values are ";
//    for (int i = 0; i < size; i++)
//    {
//        cout << array[i]  <<"  ";
//    }
//    cout << endl;
//    delete[]array;
//    array = nullptr;
//}

//task 1 
//#include <iostream>
//using namespace std;
//int* createsize(int size)
//{
//    int* arr = new int [size];
// cout<<"enter qualities of each item";
//    for (int i = 0; i < size; i++)
//    {
//        
//        cin >> arr[i];
//    }
//    return arr;
//}
//
//int main()
//{
//    int size;
//    cout << "enter no of items sold today ";
//    cin >> size;
//    int* array = createsize(size);
//    int sum = 0;
//    for (int i = 0; i < size; i++)
//    {
//        sum = sum + array[i];
//    }
//    cout << "total sales  " << sum;
//    cout << endl;
//    delete[] array;
//}

//task 2 
//#include <iostream>
//#include <string>
//using namespace std;
//struct contacts
//{
//    string name;
//    string phone;
//};
//int main()
//{
//    contacts* conta = new contacts;
//    
//    cout << "enter name ";
//    getline(cin, conta->name);
//    cout << "enter phone (11 digits without dashes ) ";
//    getline(cin, conta->phone);
//    cout << conta->name << " | " << conta->phone;
//    delete conta;
//}

 //task 3
//#include <iostream>
//#include <string>
//using namespace std;
//struct  employee
//{
//    string name;
//    int salary;
//};
//void sortsalary(employee* arr, int n)
//{
//    for (int i = 0; i < n - 1; i++)
//    {
//        for (int j = 0; j < n - i - 1; j++)
//        {
//            if (arr[j].salary > arr[j + 1].salary)
//            {
//                employee t = arr[j];
//                arr[j] = arr[j + 1];
//                arr[j + 1] = t;
//            }
//        }
//
//    }
//}
//int main()
//{
//    int n;
//    cout << "enter no of employees ";
//    cin >> n;
//    cin.ignore();
//    employee* arr = new employee[n];
//
//    for (int i = 0; i < n; i++)
//    {
//        cout << "enter name for employ  " << i + 1;
//        getline(cin, arr[i].name);
//        cout << "enter salary for  " << i + 1 << "employ : ";
//        cin >> arr[i].salary;
//        cin.ignore();
//    }
//    sortsalary(arr, n);
//    cout << "sort by salary " << endl;
//    for (int i = 0; i < n; i++)
//    {
//        cout << " ID : " << i + 1 << " name : " << arr[i].name << " salary : " << arr[i].salary << endl;
//    }
//    delete[]arr;
//    return 0;
//}

//task 4
//#include <iostream>
//#include <string>
//using namespace std;
//struct appointment
//{
//    string patient;
//    int token;
//    string doctor;
//};
// void fillappointment (appointment * arr, int n)
//{
//     for (int i = 0; i < n; i++)
//     {
//         cout << "enter patient name  " << i + 1 << ": ";
//         getline(cin, arr[i].patient);
//         cout << "enter token number " << i + 1 << ": ";
//         cin >> arr[i].token;
//         cin.ignore(); 
//         cout << "Enter doctor name " << i + 1 << ": ";
//         getline(cin, arr[i].doctor);
//     }
//}
// void displaybydoctor(appointment* arr, int n, string doc) 
// {
//     cout << "appointments for doctor  " << doc << ":" << endl;
//     for (int i = 0; i < n; i++)
//     {
//         if (arr[i].doctor== doc) 
//         {
//             cout << "patient: " << arr[i].patient
//                 << " token: " << arr[i].token << endl;
//         }
//     }
// }
// void displayappointments(appointment* arr, int n) 
// {
//     cout << "Appointments:";
//     for (int i = 0; i < n; i++) 
//     {
//         cout << "patient: " << arr[i].patient
//             << "  token: " << arr[i].token
//             << " doctor: " << arr[i].doctor << endl;
//     }
// }
//
// int main()
// {
//     int n;
//     cout << "enter number of appointments: ";
//     cin >> n;
//     cin.ignore();
//     appointment* appointments = new appointment[n];
//     fillappointment(appointments, n);
//     displayappointments(appointments, n);
//     string doctor_filter;
//     cout << "enter doctor name to see appointments: ";
//     getline(cin, doctor_filter);
//     displaybydoctor(appointments, n, doctor_filter);
//     delete[] appointments;
// }






// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
