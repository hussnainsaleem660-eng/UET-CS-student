//// ConsoleApplication34.cpp : This file contains the 'main' function. Program execution begins and ends there.
////
//
//#include <iostream>
//#include <string>
//
//using namespace std;
//
//// --- STRUCTURES ---
//struct seat_class {
//    int window_seats;
//    int normal_seats;
//    int total_seats;
//    long long window_fare;
//    long long normal_fare;
//};
//
//struct maintenance_report {
//    string flightStatus = "On Time";
//    string delayReason = "N/A";
//    int delayMinute = 0;
//    string weatherCondition;
//    int visibility;
//    int temperature;
//    bool engineChecked = false;
//    bool fuelChecked = false;
//    bool hydraulicsChecked = false;
//    string dateTime = "Not Set";
//    string checkedBy = "Unknown";
//};
//
//struct flight {
//    int flight_no;
//    string source;
//    string destination;
//    string arrival_time;
//    seat_class economy;
//    seat_class first;
//    seat_class business;
//    maintenance_report report;
//};
//
//struct passenger {
//    string passengerId;
//    string passengerName;
//    string passengerPassword;
//    string passengerPhone;
//    string status = "Not Booked";
//    long long moneySpent = 0;
//    int flightNumber = -1;
//    int seatClass = -1;   // 1=First, 2=Business, 3=Economy
//    int seatType = -1;    // 1=Normal, 2=Window
//    string seatLabel = "";
//};
//
//struct admin {
//    string admin_id;
//    string admin_password;
//};
//
//// Global Pointers & Counters
//flight* flights = nullptr;
//int flight_count = 0;
//int possibleSeats = 2;
//
//passenger* passengers = nullptr;
//int passenger_count = 0;
//int passenger_capacity = 2;
//
//admin currentAdmin;
//bool isAdminCreated = false;
//
//// --- PROTOTYPES ---
//void add_flight();
//void view_flight();
//void book_flight(int pNo);
//void cancel_reservation(int pNo);
//void Admin_menu();
//void Passenger_menu();
//void createAdminAccount();
//void registerPassenger();
//bool adminLogin();
//void inventory_report();
//void passenger_report(int pNo);
//int passengerLogin();
//void ValidateEmail(string& email);
//bool validPhone(string phone);
//
//// --- MAIN FUNCTION ---
//int main() {
//    flights = new flight[possibleSeats];
//    passengers = new passenger[passenger_capacity];
//
//    if (!isAdminCreated) createAdminAccount();
//
//    int choice;
//    while (true) {
//        cout << "\n--- AIRLINE RESERVATION SYSTEM ---" << endl;
//        cout << "1. Admin Login\n2. Passenger Sign Up\n3. Passenger Login\n4. Exit\nEnter choice: ";
//        cin >> choice;
//
//        if (choice == 1) {
//            if (adminLogin()) {
//                int admin_choice = 0;
//                while (admin_choice != 4) {
//                    Admin_menu();
//                    cin >> admin_choice;
//                    if (admin_choice == 1) add_flight();
//                    else if (admin_choice == 2) inventory_report();
//                    else if (admin_choice == 3) view_flight();
//                }
//            }
//        }
//        else if (choice == 2) {
//            registerPassenger();
//        }
//        else if (choice == 3) {
//            int pNo = passengerLogin();
//            if (pNo != -1) {
//                int p_choice = 0;
//                while (p_choice != 5) {
//                    Passenger_menu();
//                    cin >> p_choice;
//                    if (p_choice == 1) view_flight();
//                    else if (p_choice == 2) book_flight(pNo);
//                    else if (p_choice == 3) cancel_reservation(pNo);
//                    else if (p_choice == 4) passenger_report(pNo);
//                }
//            }
//        }
//        else if (choice == 4) break;
//    }
//
//    delete[] flights;
//    delete[] passengers;
//    return 0;
//}
//
//// --- CORE FUNCTIONS ---
//
//void add_flight() {
//    if (flight_count >= possibleSeats) {
//        possibleSeats *= 2;
//        flight* temp = new flight[possibleSeats];
//        for (int i = 0; i < flight_count; i++) temp[i] = flights[i];
//        delete[] flights;
//        flights = temp;
//    }
//
//    flight& f = flights[flight_count];
//    cout << "Enter Flight No: "; cin >> f.flight_no;
//    cout << "Destination: "; cin >> f.destination;
//    cout << "Source: "; cin >> f.source;
//    cout << "Arrival Time: "; cin >> f.arrival_time;
//
//    // Economy Setup (Repeat for Business/First similarly)
//    cout << "Economy Window Seats: "; cin >> f.economy.window_seats;
//    cout << "Economy Normal Seats: "; cin >> f.economy.normal_seats;
//    f.economy.total_seats = f.economy.window_seats + f.economy.normal_seats;
//    cout << "Economy Window Fare: "; cin >> f.economy.window_fare;
//    cout << "Economy Normal Fare: "; cin >> f.economy.normal_fare;
//
//    // Status Setup
//    cout << "Flight Status (On Time/Grounded): "; cin >> f.report.flightStatus;
//
//    flight_count++;
//}
//
//void inventory_report() {
//    if (flight_count == 0) { cout << "No Flights.\n"; return; }
//    for (int i = 0; i < flight_count; i++) {
//        cout << "\nFlight No: " << flights[i].flight_no << " to " << flights[i].destination << endl;
//        cout << "Economy Seats Left: " << flights[i].economy.total_seats << endl;
//        cout << "Status: " << flights[i].report.flightStatus << endl;
//    }
//}
//
//void passenger_report(int pNo) {
//    if (passengers[pNo].status == "Not Booked") {
//        cout << "No booking found.\n";
//        return;
//    }
//    int fNum = passengers[pNo].flightNumber;
//    for (int i = 0; i < flight_count; i++) {
//        if (flights[i].flight_no == fNum) {
//            cout << "\n--- TICKET ---" << endl;
//            cout << "Name: " << passengers[pNo].passengerName << endl;
//            cout << "Flight: " << fNum << " (" << flights[i].source << " to " << flights[i].destination << ")" << endl;
//
//            string sName;
//            if (passengers[pNo].seatType == 1) { sName = "Normal"; }
//            else { sName = "Window"; }
//
//            cout << "Seat Type: " << sName << " | Paid: " << passengers[pNo].moneySpent << endl;
//        }
//    }
//}
//
//void book_flight(int pNo) {
//    int fNum;
//    cout << "Enter Flight No: "; cin >> fNum;
//    for (int i = 0; i < flight_count; i++) {
//        if (flights[i].flight_no == fNum) {
//            int sType;
//            cout << "1. Normal\n2. Window\nChoice: "; cin >> sType;
//            if (sType == 1 && flights[i].economy.normal_seats > 0) {
//                flights[i].economy.normal_seats--;
//                passengers[pNo].moneySpent = flights[i].economy.normal_fare;
//            }
//            else if (sType == 2 && flights[i].economy.window_seats > 0) {
//                flights[i].economy.window_seats--;
//                passengers[pNo].moneySpent = flights[i].economy.window_fare;
//            }
//            else {
//                cout << "Seats Full!\n"; return;
//            }
//            flights[i].economy.total_seats--;
//            passengers[pNo].status = "Booked";
//            passengers[pNo].flightNumber = fNum;
//            passengers[pNo].seatType = sType;
//            cout << "Booked successfully!\n";
//            return;
//        }
//    }
//}
//
//void cancel_reservation(int pNo) {
//    if (passengers[pNo].status == "Not Booked") return;
//    int fNum = passengers[pNo].flightNumber;
//    for (int i = 0; i < flight_count; i++) {
//        if (flights[i].flight_no == fNum) {
//            if (passengers[pNo].seatType == 1) flights[i].economy.normal_seats++;
//            else flights[i].economy.window_seats++;
//            flights[i].economy.total_seats++;
//        }
//    }
//    passengers[pNo].status = "Not Booked";
//    cout << "Cancelled.\n";
//}
//
//void registerPassenger() {
//    cout << "Name: "; cin >> passengers[passenger_count].passengerName;
//    cout << "ID: "; cin >> passengers[passenger_count].passengerId;
//    ValidateEmail(passengers[passenger_count].passengerId);
//    cout << "Pass: "; cin >> passengers[passenger_count].passengerPassword;
//    passenger_count++;
//}
//
//int passengerLogin() {
//    string id, pass;
//    cout << "ID: "; cin >> id;
//    cout << "Pass: "; cin >> pass;
//    for (int i = 0; i < passenger_count; i++) {
//        if (passengers[i].passengerId == id && passengers[i].passengerPassword == pass) return i;
//    }
//    return -1;
//}
//
//void createAdminAccount() {
//    currentAdmin.admin_id = "admin";
//    currentAdmin.admin_password = "123";
//    isAdminCreated = true;
//}
//
//bool adminLogin() {
//    string id, pass;
//    cout << "Admin ID: "; cin >> id;
//    cout << "Admin Pass: "; cin >> pass;
//    return (id == currentAdmin.admin_id && pass == currentAdmin.admin_password);
//}
//
//void ValidateEmail(string& email) {
//    bool hasAt = false, hasDot = false;
//    for (int i = 0; i < email.length(); i++) {
//        if (email[i] == '@') hasAt = true;
//        if (email[i] == '.') hasDot = true;
//    }
//    if (!hasAt || !hasDot) {
//        cout << "Invalid Email. Re-enter: "; cin >> email;
//        ValidateEmail(email);
//    }
//}
//
//void Admin_menu() {
//    cout << "\n1. Add Flight\n2. Inventory Report\n3. View Flights\n4. Logout\nChoice: ";
//}
//
//void Passenger_menu() {
//    cout << "\n1. View Flights\n2. Book\n3. Cancel\n4. Ticket Report\n5. Logout\nChoice: ";
//}
//
//void view_flight() {
//    for (int i = 0; i < flight_count; i++) {
//        cout << flights[i].flight_no << " " << flights[i].source << " to " << flights[i].destination << endl;
//    }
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
