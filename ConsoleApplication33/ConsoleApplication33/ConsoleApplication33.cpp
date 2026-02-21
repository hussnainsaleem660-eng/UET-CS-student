//// ConsoleApplication33.cpp : This file contains the 'main' function. Program execution begins and ends there.
////
//
//#include <iostream>
//#include <string>
//using namespace std;
//
//// ---------------- STRUCTS ----------------
//
//struct Seat {
//    int win;
//    int normal;
//    int total;
//    long long winFare;
//    long long normalFare;
//};
//
//struct Flight {
//    int number;
//    string destination;
//    string time;
//    Seat first;
//    Seat business;
//    Seat economy;
//};
//
//struct Passenger {
//    string id;
//    string name;
//    string password;
//    string phone;
//
//    string status = "Not Booked";
//    long long paid = 0;
//
//    int flightNo = -1;
//    int cls = -1;     // 1 first, 2 business, 3 economy
//    int type = -1;    // 1 normal, 2 window
//    int seatNo = -1;
//    string seatTag = "";
//};
//
//struct Admin {
//    string id;
//    string pass;
//};
//
//// ---------------- GLOBAL ----------------
//
//Flight* flights;
//Passenger* passengers;
//
//int flightCount = 0;
//int flightSize = 1;
//
//int passengerCount = 0;
//int passengerSize = 1;
//
//Admin adminAcc;
//bool adminReady = false;
//
//// ---------------- PROTOTYPES ----------------
//
//void addFlight();
//void showFlights();
//void bookFlight(int);
//void cancelBooking(int);
//
//void adminMenu();
//void passengerMenu();
//
//void createAdmin();
//bool adminLogin();
//
//void registerPassenger();
//int passengerLogin();
//
//// ---------------- MAIN ----------------
//
//int main() {
//
//    flights = new Flight[flightSize];
//    passengers = new Passenger[passengerSize];
//
//    int choice;
//
//    cout << "AIRLINE RESERVATION SYSTEM\n";
//
//    if (!adminReady)
//        createAdmin();
//
//    while (true) {
//
//        cout << "\n1.Admin Login\n2.Passenger Login\n3.Sign Up\n4.Exit\n";
//        cin >> choice;
//
//        if (choice == 1) {
//            if (adminLogin()) {
//                int c;
//                do {
//                    adminMenu();
//                    cin >> c;
//                    if (c == 1) addFlight();
//                    else if (c == 3) showFlights();
//                } while (c != 6);
//            }
//            else cout << "Wrong admin login\n";
//        }
//
//        else if (choice == 2) {
//            if (flightCount == 0) {
//                cout << "No flights yet\n";
//                continue;
//            }
//
//            int p = passengerLogin();
//            if (p == -1) {
//                cout << "Login failed\n";
//                continue;
//            }
//
//            int pc;
//            do {
//                passengerMenu();
//                cin >> pc;
//                if (pc == 1) showFlights();
//                else if (pc == 2) bookFlight(p);
//                else if (pc == 3) cancelBooking(p);
//            } while (pc != 5);
//        }
//
//        else if (choice == 3) {
//            registerPassenger();
//        }
//
//        else if (choice == 4) {
//            break;
//        }
//    }
//
//    delete[] flights;
//    delete[] passengers;
//    return 0;
//}
//
//// ---------------- FUNCTIONS ----------------
//
//void adminMenu() {
//    cout << "\n1.Add Flight\n3.View Flights\n6.Logout\n";
//}
//
//void passengerMenu() {
//    cout << "\n1.View Flights\n2.Book Flight\n3.Cancel Booking\n5.Logout\n";
//}
//
//void createAdmin() {
//    cout << "Create Admin ID: ";
//    cin >> adminAcc.id;
//    cout << "Create Admin Password: ";
//    cin >> adminAcc.pass;
//    adminReady = true;
//}
//
//bool adminLogin() {
//    string i, p;
//    cout << "Admin ID: ";
//    cin >> i;
//    cout << "Password: ";
//    cin >> p;
//    return (i == adminAcc.id && p == adminAcc.pass);
//}
//
//void registerPassenger() {
//
//    if (passengerCount == passengerSize) {
//        passengerSize *= 2;
//        Passenger* temp = new Passenger[passengerSize];
//        for (int i = 0; i < passengerCount; i++)
//            temp[i] = passengers[i];
//        delete[] passengers;
//        passengers = temp;
//    }
//
//    cin.ignore();
//    cout << "Name: ";
//    getline(cin, passengers[passengerCount].name);
//    cout << "ID: ";
//    cin >> passengers[passengerCount].id;
//    cout << "Password: ";
//    cin >> passengers[passengerCount].password;
//    cout << "Phone: ";
//    cin >> passengers[passengerCount].phone;
//
//    passengerCount++;
//    cout << "Registered\n";
//}
//
//int passengerLogin() {
//    string i, p;
//    cout << "ID: ";
//    cin >> i;
//    cout << "Password: ";
//    cin >> p;
//
//    for (int x = 0; x < passengerCount; x++) {
//        if (passengers[x].id == i && passengers[x].password == p)
//            return x;
//    }
//    return -1;
//}
//
//void addFlight() {
//
//    if (flightCount == flightSize) {
//        flightSize *= 2;
//        Flight* temp = new Flight[flightSize];
//        for (int i = 0; i < flightCount; i++)
//            temp[i] = flights[i];
//        delete[] flights;
//        flights = temp;
//    }
//
//    cout << "Flight number: ";
//    cin >> flights[flightCount].number;
//    cin.ignore();
//    cout << "Destination: ";
//    getline(cin, flights[flightCount].destination);
//    cout << "Time: ";
//    getline(cin, flights[flightCount].time);
//
//    cout << "First class window seats: ";
//    cin >> flights[flightCount].first.win;
//    cout << "First class normal seats: ";
//    cin >> flights[flightCount].first.normal;
//    cout << "Window fare: ";
//    cin >> flights[flightCount].first.winFare;
//    cout << "Normal fare: ";
//    cin >> flights[flightCount].first.normalFare;
//
//    flights[flightCount].first.total =
//        flights[flightCount].first.win + flights[flightCount].first.normal;
//
//    flights[flightCount].business = flights[flightCount].first;
//    flights[flightCount].economy = flights[flightCount].first;
//
//    flightCount++;
//    cout << "Flight added\n";
//}
//
//void showFlights() {
//    for (int i = 0; i < flightCount; i++) {
//        cout << "\nFlight " << flights[i].number
//            << " to " << flights[i].destination
//            << " at " << flights[i].time << endl;
//        cout << "First seats: " << flights[i].first.total << endl;
//        cout << "Business seats: " << flights[i].business.total << endl;
//        cout << "Economy seats: " << flights[i].economy.total << endl;
//    }
//}
//
//void bookFlight(int p) {
//
//    if (passengers[p].status == "Booked") {
//        cout << "Already booked\n";
//        return;
//    }
//
//    int fn;
//    cout << "Enter flight number: ";
//    cin >> fn;
//
//    for (int i = 0; i < flightCount; i++) {
//        if (flights[i].number == fn) {
//
//            int c, t;
//            cout << "1.First 2.Business 3.Economy: ";
//            cin >> c;
//            cout << "1.Normal 2.Window: ";
//            cin >> t;
//
//            Seat* s;
//            if (c == 1) s = &flights[i].first;
//            else if (c == 2) s = &flights[i].business;
//            else s = &flights[i].economy;
//
//            if (s->total == 0) {
//                cout << "No seats\n";
//                return;
//            }
//
//            if (t == 1 && s->normal > 0) {
//                s->normal--;
//                passengers[p].paid = s->normalFare;
//            }
//            else if (t == 2 && s->win > 0) {
//                s->win--;
//                passengers[p].paid = s->winFare;
//            }
//            else {
//                cout << "Seat not available\n";
//                return;
//            }
//
//            s->total--;
//
//            passengers[p].status = "Booked";
//            passengers[p].flightNo = fn;
//            passengers[p].cls = c;
//            passengers[p].type = t;
//            passengers[p].seatNo = s->total + 1;
//
//            cout << "Booked successfully\n";
//            return;
//        }
//    }
//
//    cout << "Flight not found\n";
//}
//
//void cancelBooking(int p) {
//
//    if (passengers[p].status == "Not Booked") {
//        cout << "No booking\n";
//        return;
//    }
//
//    for (int i = 0; i < flightCount; i++) {
//        if (flights[i].number == passengers[p].flightNo) {
//
//            Seat* s;
//            if (passengers[p].cls == 1) s = &flights[i].first;
//            else if (passengers[p].cls == 2) s = &flights[i].business;
//            else s = &flights[i].economy;
//
//            if (passengers[p].type == 1) s->normal++;
//            else s->win++;
//
//            s->total++;
//            break;
//        }
//    }
//
//    passengers[p] = Passenger();
//    cout << "Booking cancelled\n";
//}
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
