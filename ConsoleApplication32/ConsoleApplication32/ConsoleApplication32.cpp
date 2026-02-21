//// ConsoleApplication32.cpp : This file contains the 'main' function. Program execution begins and ends there.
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
//struct flight {
//    int flight_no;
//    string destination;
//    string arrival_time;
//    seat_class economy;
//    seat_class first;
//    seat_class business;
//};
//
//struct passenger {
//    string passengerId;
//    string passengerName;
//    string passengerPassword;
//    string passengerPhone;
//
//    string status = "Not Booked";
//    long long moneySpent = 0;
//
//    int flightNumber = -1;
//    int seatClass = -1;   // 1=First, 2=Business, 3=Economy
//    int seatType = -1;    // 1=Normal, 2=Window
//};
//
//
//struct admin {
//    string admin_id;
//    string admin_password;
//};
//
//// for easy accsees anywhere
//flight* flights = nullptr;
//int flight_count = 0;
//int possibleSeats = 1;
//
//passenger* passengers = nullptr;
//int passenger_count = 0;
//int passenger_capacity = 1;
//
//admin currentAdmin;
//bool isAdminCreated = false;
//
//// --- FUNCTION PROTOTYPES ---
//void add_flight();
//void view_flight();
//void book_flight(int pNo);
//void cancel_reservation(int pNo);
//void Admin_menu();
//void Passenger_menu();
//void createAdminAccount();
//void registerPassenger();
//bool adminLogin();
//int passengerLogin();
//
//// --- MAIN FUNCTION ---
//int main() {
//    // Initialize Dynamic Arrays
//    flights = new flight[possibleSeats];
//    passengers = new passenger[passenger_capacity];
//
//    int choice;
//
//    cout << "==================================================" << endl;
//    cout << "           AIRLINE RESERVATION SYSTEM             " << endl;
//    cout << "==================================================" << endl;
//
//    if (!isAdminCreated) createAdminAccount();
//
//    while (true) {
//        cout << "\n--- MAIN LOGIN SCREEN ---" << endl;
//        cout << "1. Admin Login" << endl;
//        cout << "2. Passenger Login (Requires Flight Inventory)" << endl;
//        cout << "3. Passenger Sign Up" << endl;
//        cout << "4. Exit System" << endl;
//        cout << "Enter choice: ";
//        cin >> choice;
//
//        if (choice == 1) {
//            if (adminLogin()) {
//                int admin_choice;
//                do {
//                    Admin_menu();
//                    cout << "Enter Admin choice: ";
//                    cin >> admin_choice;
//                    cin.ignore();
//
//                    switch (admin_choice) {
//                    case 1: add_flight(); break;
//                    case 3: view_flight(); break;
//                    case 6: cout << "Logging out Admin...\n"; break;
//                    default: cout << "Invalid Choice!\n";
//                    }
//                } while (admin_choice != 6);
//            }
//            else {
//                cout << "Invalid Admin Credentials!\n";
//            }
//        }
//        else if (choice == 2) {
//            if (flight_count > 0) {
//                int pNo = passengerLogin(); // fixed variable name
//                if (pNo != -1) {
//                    int p_choice;
//                    do {
//                        Passenger_menu();
//                        cout << "Enter choice: ";
//                        cin >> p_choice;
//                        switch (p_choice) {
//                        case 1: view_flight(); break;
//                        case 2: book_flight(pNo); break;
//                        case 3: cancel_reservation(pNo); break;
//                        case 5: cout << "Logging out Passenger...\n"; break;
//                        default: cout << "Invalid Choice!\n";
//                        }
//                    } while (p_choice != 5);
//                }
//                else {
//                    cout << "Login Failed!\n";
//                }
//            }
//            else {
//                cout << "Access Denied: Admin must add flights first.\n";
//            }
//        }
//        else if (choice == 3) {
//            registerPassenger();
//        }
//        else if (choice == 4) {
//            cout << "Exiting system. Goodbye!\n";
//            break;
//        }
//        else {
//            cout << "Invalid Selection!\n";
//        }
//    }
//
//    // CLEANUP - Free Dynamic Memory
//    delete[] flights;
//    delete[] passengers;
//    return 0;
//}
//
////  FUNCTIONs
//
//void Admin_menu() {
//    cout << " ------ - ADMIN MENU------ - " << endl;
//    cout << "1. Add flight" << endl;
//    cout << "3. View all flights" << endl;
//    cout << "6. Logout" << endl;
//}
//
//void Passenger_menu() {
//    cout << "\n------ PASSENGER MENU -------" << endl;
//    cout << "1. View available flights" << endl;
//    cout << "2. Book a flight" << endl;
//    cout << "3. Cancel reservation" << endl;
//    cout << "4. Generate personal report" << endl;
//    cout << "5. Logout" << endl;
//}
//
//void createAdminAccount() {
//    cout << "--- Initial Admin Setup ---" << endl;
//    cout << "Set Admin ID: "; cin >> currentAdmin.admin_id;
//    cout << "Set Admin Password: "; cin >> currentAdmin.admin_password;
//    isAdminCreated = true;
//}
//
//void registerPassenger() {
//    if (passenger_count == passenger_capacity) {
//        passenger_capacity *= 2;
//        passenger* temp = new passenger[passenger_capacity];
//        for (int i = 0; i < passenger_count; i++) temp[i] = passengers[i];
//        delete[] passengers;
//        passengers = temp;
//    }
//
//    // ignore leftover newline
//    cout << "Enter Name: ";
//    cin.ignore();
//    getline(cin, passengers[passenger_count].passengerName);
//
//    cout << "Create ID: "; cin >> passengers[passenger_count].passengerId;
//    cout << "Create Password: "; cin >> passengers[passenger_count].passengerPassword;
//    cout << "Enter Phone: "; cin >> passengers[passenger_count].passengerPhone;
//
//    passenger_count++;
//    cout << "Registration Successful!\n";
//}
//
//
//
//int passengerLogin() {
//    string id, pass;
//    cout << "--- Passenger Login ---\nID: ";
//    cin >> id;
//    cout << "Password: ";
//    cin >> pass;
//
//    for (int i = 0; i < passenger_count; i++) {
//        if (passengers[i].passengerId == id &&
//            passengers[i].passengerPassword == pass) {
//            return i;   // success
//        }
//    }
//    return -1;          // failed
//}
//
//
//bool adminLogin() {
//    string id, pass;
//    cout << "--- Admin Login ---\nID: "; cin >> id;
//    cout << "Password: "; cin >> pass;
//    return (id == currentAdmin.admin_id && pass == currentAdmin.admin_password);
//}
//
//void add_flight() {
//    if (flight_count == possibleSeats) {
//        possibleSeats *= 2;
//        flight* temp = new flight[possibleSeats];
//        for (int i = 0; i < flight_count; i++) temp[i] = flights[i];
//        delete[] flights;
//        flights = temp;
//    }
//    cout << "Enter Flight Number: ";
//    cin >> flights[flight_count].flight_no;
//    cin.ignore();  // just ignore the leftover '\n' from previous input
//
//    cout << "Enter Destination: ";
//    getline(cin, flights[flight_count].destination);
//
//    cout << "Enter Arrival Time: ";
//    getline(cin, flights[flight_count].arrival_time);
//
//    cout << "[First Class Setup]" << endl;
//    cout << "Window Seats count: "; cin >> flights[flight_count].first.window_seats;
//    cout << "Normal Seats count: "; cin >> flights[flight_count].first.normal_seats;
//    cout << "Window Fare: "; cin >> flights[flight_count].first.window_fare;
//    cout << "Normal Fare: "; cin >> flights[flight_count].first.normal_fare;
//    flights[flight_count].first.total_seats = flights[flight_count].first.window_seats + flights[flight_count].first.normal_seats;
//
//    cout << "[Business Class Setup]" << endl;
//    cout << "Window Seats count: "; cin >> flights[flight_count].business.window_seats;
//    cout << "Normal Seats count: "; cin >> flights[flight_count].business.normal_seats;
//    cout << "Window Fare: "; cin >> flights[flight_count].business.window_fare;
//    cout << "Normal Fare: "; cin >> flights[flight_count].business.normal_fare;
//    flights[flight_count].business.total_seats = flights[flight_count].business.window_seats + flights[flight_count].business.normal_seats;
//
//    cout << "\n[Economy Class Setup]" << endl;
//    cout << "Window Seats count: "; cin >> flights[flight_count].economy.window_seats;
//    cout << "Normal Seats count: "; cin >> flights[flight_count].economy.normal_seats;
//    cout << "Window Fare: "; cin >> flights[flight_count].economy.window_fare;
//    cout << "Normal Fare: "; cin >> flights[flight_count].economy.normal_fare;
//    flights[flight_count].economy.total_seats = flights[flight_count].economy.window_seats + flights[flight_count].economy.normal_seats;
//
//    flight_count++;
//    cout << "\nFlight with all three classes added successfully!" << endl;
//}
//
//void view_flight() {
//    if (flight_count == 0) {
//        cout << "No flights scheduled." << endl;
//        return;
//    }
//    cout << "--- AVAILABLE FLIGHTS ---" << endl;
//    for (int i = 0; i < flight_count; i++) {
//        cout << "---------------------------------------------" << endl;
//        cout << "Flight: " << flights[i].flight_no << " | Dest: " << flights[i].destination
//            << " | Time: " << flights[i].arrival_time << endl;
//        cout << "  - First Class:    " << flights[i].first.total_seats << " seats left" << endl;
//        cout << "  - Business Class: " << flights[i].business.total_seats << " seats left" << endl;
//        cout << "  - Economy Class:  " << flights[i].economy.total_seats << " seats left" << endl;
//    }
//}
//
//void book_flight(int pNo) {
//    if (passengers[pNo].status == "Booked") {
//        cout << "You already have a booking. Cancel it first.\n";
//        return;
//    }
//
//    int flightNumber;
//    cout << "Enter Flight Number: ";
//    cin >> flightNumber;
//
//    for (int i = 0; i < flight_count; i++) {
//        if (flights[i].flight_no == flightNumber) {
//            int classChoice;
//            cout << "\nSelect Class:" << endl;
//            cout << "1. First Class" << endl;
//            cout << "2. Business Class" << endl;
//            cout << "3. Economy Class" << endl;
//            cout << "Enter choice: ";
//            cin >> classChoice;
//            //here  we are creating seatclass pointer 
//            seat_class* selected = nullptr;
//            if (classChoice == 1) selected = &flights[i].first;// stored addresses 
//            else if (classChoice == 2) selected = &flights[i].business;
//            else if (classChoice == 3) selected = &flights[i].economy;
//            else {
//                cout << "Invalid class choice!" << endl;
//                return;
//            }
//            //for checking wheather seat full bcz above -- is reducing seats untill zero
//            if (selected->total_seats == 0) {
//                cout << "No seats available in this class.\n";
//                return;
//            }
//
//            int seatType;
//            cout << "Seat Type:" << endl;
//            cout << "1. Normal Seat (Fare: " << selected->normal_fare << ")" << endl;
//            cout << "2. Window Seat (Fare: " << selected->window_fare << ")" << endl;
//            cout << "Enter choice: ";
//            cin >> seatType;
//
//            long long fare = 0;
//
//            if (seatType == 1 && selected->normal_seats > 0) {
//                selected->normal_seats--;//arro mean that object on address
//                fare = selected->normal_fare;
//            }
//            else if (seatType == 2 && selected->window_seats > 0) {
//                selected->window_seats--;
//                fare = selected->window_fare;
//            }
//            else {
//                cout << "Selected seat type not available.\n";
//                return;
//            }
//
//            selected->total_seats--;
//            passengers[pNo].status = "Booked";
//            passengers[pNo].flightNumber = flightNumber;
//            passengers[pNo].seatClass = classChoice;
//            passengers[pNo].seatType = seatType;
//            passengers[pNo].moneySpent = fare;
//
//            cout << "\nBooking successful for flight to " << flights[i].destination << "!\n";
//            cout << "Amount to pay: " << fare << endl;
//            return;
//        }
//    }
//
//    cout << "Flight number not found.\n";
//}
//
//void cancel_reservation(int pNo) {
//    if (passengers[pNo].status == "Not Booked") {
//        cout << "You have no active booking.";
//        return;
//    }
//
//    for (int i = 0; i < flight_count; i++) {
//        if (flights[i].flight_no == passengers[pNo].flightNumber) {
//            seat_class* selected = nullptr;
//
//            if (passengers[pNo].seatClass == 1) selected = &flights[i].first;
//            else if (passengers[pNo].seatClass == 2) selected = &flights[i].business;
//            else if (passengers[pNo].seatClass == 3) selected = &flights[i].economy;
//
//            if (passengers[pNo].seatType == 1) selected->normal_seats++;
//            else if (passengers[pNo].seatType == 2) selected->window_seats++;
//
//            selected->total_seats++;
//            break;
//        }
//    }
//
//    passengers[pNo].status = "Not Booked";
//    passengers[pNo].flightNumber = -1;
//    passengers[pNo].seatClass = -1;
//    passengers[pNo].seatType = -1;
//    passengers[pNo].moneySpent = 0;
//
//    cout << "Reservation cancelled and seat restored." << endl;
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
