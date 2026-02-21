// lab project the new one to be submit.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
#include <string>
#include <fstream>
using namespace std;

// ==================== STRUCTURES ====================
struct seat_class
{
    int window_seats;
    int normal_seats;
    int total_seats;
    long long window_fare;
    long long normal_fare;
};

struct maintenance_report
{
    string flightStatus = "On Time";
    string delayReason = "N/A";
    int delayMinute = 0;
    bool engineChecked = false;
    bool fuelChecked = false;
    bool hydraulicsChecked = false;
    string dateTime = "Not Set";
    string checkedBy = "Unknown";
    string weatherCondition = "Clear";
    int visibility = 0;
    int temperature = 0;
};

struct flight
{
    int flight_no = 0;
    string source = "";
    string destination = "";
    string arrival_time;
    string departure_time;
    seat_class economy;
    seat_class first;
    seat_class business;
    maintenance_report report;
};

struct passenger
{
    string passengerId;
    string passengerName;
    string passengerPassword;
    string passengerPhone;

    string status = "Not Booked";
    long long moneySpent = 0;

    int flightNumber = -1;
    int seatClass = -1;
    int seatType = -1;
    int seatNumber = -1;
    string seatLabel = "";
};

struct admin
{
    string admin_id;
    string admin_password;
};

// ==================== GLOBAL VARIABLES ====================
flight* flights = nullptr;
int flight_count = 0;
int flight_capacity = 1;

passenger* passengers = nullptr;
int passenger_count = 0;
int passenger_capacity = 1;

admin currentAdmin;
bool isAdminCreated = false;

// ==================== FUNCTION PROTOTYPES ====================
void add_flight(const string& filename);
void view_flight();
void book_flight(int pNo);
void cancel_reservation(int pNo);
void Admin_menu();
void Passenger_menu();
void createAdminAccount(const string& filename);
void registerPassenger(const string& filename);
bool adminLogin();
void inventory_report();
void passenger_report(int pNo);
void delete_flight(const string& filename);
int passengerLogin();
void saveAllDataToFile(const string& filename);
void loadAllDataFromFile(const string& filename);
void displayFileContents(const string& filename);
void remove_passenger(const string& filename);

// ==================== INPUT VALIDATION ====================
void ValidateEmail(string& email)
{
    bool check;
    do
    {
        int a = 0, end = 0, point = 0, index = 0;
        check = false;
        while (email[a] != '\0')
        {
            if (email[a] == '@')
            {
                end++;
                point = a;
            }
            a++;
        }
        if (end == 1)
        {
            for (int j = 1 + point; email[j] != '\0'; j++)
            {
                if (email[j] == '.')
                {
                    index = j + 1;
                    if (email[index] == 'c' && email[index + 1] == 'o' && email[index + 2] == 'm')
                    {
                        check = true;
                        break;
                    }
                    else
                    {
                        cout << "The pattern of your email is not correct\n";
                        cout << "Enter correct email: ";
                        cin >> email;
                        break;
                    }
                }
            }
        }
        else
        {
            cout << "The pattern of your email is not correct\n";
            cout << "Enter correct email: ";
            cin >> email;
        }
    } while (!check);
}

bool validPhone(string phone)
{
    if (phone.length() != 11)
    {
        cout << "Phone number must be exactly 11 digits.\n";
        return false;
    }

    for (int i = 0; i < phone.length(); i++)
    {
        if (phone[i] < '0' || phone[i] > '9')
        {
            cout << "Phone number can contain digits only.\n";
            return false;
        }
    }
    return true;
}

bool validName(string name)
{
    if (name.length() == 0)
    {
        cout << "Name cannot be empty.\n";
        return false;
    }

    for (int i = 0; i < name.length(); i++)
    {
        char ch = name[i];
        if ((ch < 'A' || ch > 'Z') && (ch < 'a' || ch > 'z') && ch != ' ')
        {
            cout << "Name can contain Alphabets only.\n";
            return false;
        }
    }
    return true;
}

int getValidInt()
{
    int value;
    while (true)
    {
        cin >> value;
        if (!cin)
        {
            cout << "Invalid input! Numbers only: ";
            cin.clear();
            cin.ignore(1000, '\n');
        }
        else if (value < 0)
        {
            cout << "Value cannot be negative: ";
        }
        else
        {
            return value;
        }
    }
}

long long getValidLongLong()
{
    long long value;
    while (true)
    {
        cin >> value;
        if (!cin)
        {
            cout << "Invalid input! Numbers only: ";
            cin.clear();
            cin.ignore(1000, '\n');
        }
        else if (value < 0)
        {
            cout << "Value cannot be negative: ";
        }
        else
        {
            return value;
        }
    }
}

int getFlightNumber()
{
    int flightNumber;
    while (true)
    {
        cin >> flightNumber;
        if (!cin || flightNumber <= 0)
        {
            cout << "Enter valid flight number: ";
            cin.clear();
            cin.ignore(1000, '\n');
        }
        else
        {
            return flightNumber;
        }
    }
}

// ==================== FILE OPERATIONS ====================
void saveAllDataToFile(const string& filename)
{
    ofstream file(filename);
    if (!file.is_open())
    {
        cout << "Error: Cannot save data to file!\n";
        return;
    }

    // Save admin credentials
    file << "ADMIN " << currentAdmin.admin_id << " " << currentAdmin.admin_password << "\n";

    // Save all passengers
    for (int i = 0; i < passenger_count; i++)
    {
        file << "PASSENGER "
            << passengers[i].passengerId << " "
            << passengers[i].passengerName << " "
            << passengers[i].passengerPassword << " "
            << passengers[i].passengerPhone << " "
            << passengers[i].status << " "
            << passengers[i].moneySpent << " "
            << passengers[i].flightNumber << " "
            << passengers[i].seatClass << " "
            << passengers[i].seatType << " "
            << passengers[i].seatNumber << " "
            << passengers[i].seatLabel << "\n";
    }

    // Save all flights
    for (int i = 0; i < flight_count; i++)
    {
        file << "FLIGHT "
            << flights[i].flight_no << " "
            << flights[i].source << " "
            << flights[i].destination << " "
            << flights[i].departure_time << " "
            << flights[i].arrival_time << " "
            << flights[i].first.window_seats << " "
            << flights[i].first.normal_seats << " "
            << flights[i].first.window_fare << " "
            << flights[i].first.normal_fare << " "
            << flights[i].business.window_seats << " "
            << flights[i].business.normal_seats << " "
            << flights[i].business.window_fare << " "
            << flights[i].business.normal_fare << " "
            << flights[i].economy.window_seats << " "
            << flights[i].economy.normal_seats << " "
            << flights[i].economy.window_fare << " "
            << flights[i].economy.normal_fare << " "
            << flights[i].report.checkedBy << " "
            << flights[i].report.flightStatus << " "
            << flights[i].report.weatherCondition << "\n";
    }

    file.close();
}

void loadAllDataFromFile(const string& filename)
{
    ifstream file(filename);
    if (!file.is_open())
    {
        return; // File doesn't exist yet
    }

    string tag;
    while (file >> tag)
    {
        if (tag == "ADMIN")
        {
            file >> currentAdmin.admin_id >> currentAdmin.admin_password;
            isAdminCreated = true;
        }
        else if (tag == "PASSENGER")
        {
            // Resize if needed
            if (passenger_count == passenger_capacity)
            {
                passenger_capacity *= 2;
                passenger* temp = new passenger[passenger_capacity];
                for (int i = 0; i < passenger_count; i++)
                    temp[i] = passengers[i];
                delete[] passengers;
                passengers = temp;
            }

            file >> passengers[passenger_count].passengerId
                >> passengers[passenger_count].passengerName
                >> passengers[passenger_count].passengerPassword
                >> passengers[passenger_count].passengerPhone
                >> passengers[passenger_count].status
                >> passengers[passenger_count].moneySpent
                >> passengers[passenger_count].flightNumber
                >> passengers[passenger_count].seatClass
                >> passengers[passenger_count].seatType
                >> passengers[passenger_count].seatNumber
                >> passengers[passenger_count].seatLabel;

            passenger_count++;
        }
        else if (tag == "FLIGHT")
        {
            // Resize if needed
            if (flight_count == flight_capacity)
            {
                flight_capacity *= 2;
                flight* temp = new flight[flight_capacity];
                for (int i = 0; i < flight_count; i++)
                    temp[i] = flights[i];
                delete[] flights;
                flights = temp;
            }

            file >> flights[flight_count].flight_no
                >> flights[flight_count].source
                >> flights[flight_count].destination
                >> flights[flight_count].departure_time
                >> flights[flight_count].arrival_time
                >> flights[flight_count].first.window_seats
                >> flights[flight_count].first.normal_seats
                >> flights[flight_count].first.window_fare
                >> flights[flight_count].first.normal_fare
                >> flights[flight_count].business.window_seats
                >> flights[flight_count].business.normal_seats
                >> flights[flight_count].business.window_fare
                >> flights[flight_count].business.normal_fare
                >> flights[flight_count].economy.window_seats
                >> flights[flight_count].economy.normal_seats
                >> flights[flight_count].economy.window_fare
                >> flights[flight_count].economy.normal_fare
                >> flights[flight_count].report.checkedBy
                >> flights[flight_count].report.flightStatus
                >> flights[flight_count].report.weatherCondition;

            // Calculate totals
            flights[flight_count].first.total_seats =
                flights[flight_count].first.window_seats + flights[flight_count].first.normal_seats;
            flights[flight_count].business.total_seats =
                flights[flight_count].business.window_seats + flights[flight_count].business.normal_seats;
            flights[flight_count].economy.total_seats =
                flights[flight_count].economy.window_seats + flights[flight_count].economy.normal_seats;

            flight_count++;
        }
    }

    file.close();
}

void displayFileContents(const string& filename)
{
    ifstream file(filename);
    if (!file.is_open())
    {
        cout << "Cannot open file for display!\n";
        return;
    }

    cout << "\n=== FILE CONTENTS ===\n";
    string line;
    int lineNum = 1;
    while (getline(file, line))
    {
        cout << "Line " << lineNum++ << ": " << line << endl;
    }
    cout << "=== END OF FILE ===\n\n";
    file.close();
}

// ==================== MAIN FUNCTION ====================
int main()
{
    flights = new flight[flight_capacity];
    passengers = new passenger[passenger_capacity];

    string filename = "airline_reservation_system.txt";

    // Load all data from file
    loadAllDataFromFile(filename);

    cout << "==================================================" << endl;
    cout << "           AIRLINE RESERVATION SYSTEM             " << endl;
    cout << "==================================================" << endl;

    if (!isAdminCreated)
        createAdminAccount(filename);

    int choice;
    while (true)
    {
        cout << "\n--- MAIN LOGIN SCREEN ---" << endl;
        cout << "1. Admin Login" << endl;
        cout << "2. Passenger Sign Up" << endl;
        cout << "3. Passenger Login" << endl;
        cout << "4. Exit System" << endl;
        cout << "Enter choice: ";

        while (!(cin >> choice))
        {
            cout << "Invalid input! Please enter a number only." << endl;
            cout << "Enter choice again: ";
            cin.clear();
            cin.ignore(1000, '\n');
        }
        cin.ignore(1000, '\n');

        if (choice == 1)
        {
            if (adminLogin())
            {
                int admin_choice;
                do
                {
                    Admin_menu();
                    cout << "Enter Admin choice: ";
                    if (!(cin >> admin_choice))
                    {
                        cin.clear();
                        cin.ignore(1000, '\n');
                        continue;
                    }
                    cin.ignore(1000, '\n');

                    switch (admin_choice)
                    {
                    case 1:
                        add_flight(filename);
                        break;
                    case 2:
                        inventory_report();
                        break;
                    case 3:
                        view_flight();
                        break;
                    case 4:
                        delete_flight(filename);
                        break;
                    case 5:
                        displayFileContents(filename);
                        break;
                    case 6:
                        remove_passenger(filename);
                        break;
                    case 7:
                        cout << "Logging out Admin...\n";
                        break;
                    default:
                        cout << "Invalid Choice!\n";
                    }
                } while (admin_choice != 7);
            }
            else
            {
                cout << "Invalid Admin Credentials!\n";
            }
        }
        else if (choice == 2)
        {
            registerPassenger(filename);
        }
        else if (choice == 3)
        {
            int pNo = passengerLogin();
            if (pNo != -1)
            {
                int p_choice;
                do
                {
                    Passenger_menu();
                    cout << "Enter choice: ";

                    while (!(cin >> p_choice))
                    {
                        cout << "Invalid input! Enter number only: ";
                        cin.clear();
                        cin.ignore(1000, '\n');
                    }
                    cin.ignore(1000, '\n');

                    switch (p_choice)
                    {
                    case 1:
                        view_flight();
                        break;
                    case 2:
                        book_flight(pNo);
                        break;
                    case 3:
                        cancel_reservation(pNo);
                        break;
                    case 4:
                        passenger_report(pNo);
                        break;
                    case 5:
                        cout << "Logging out Passenger...\n";
                        break;
                    default:
                        cout << "Invalid Choice!\n";
                    }
                } while (p_choice != 5);
            }
            else
            {
                cout << "Login Failed!\n";
            }
        }
        else if (choice == 4)
        {
            cout << "Saving all data...\n";
            saveAllDataToFile(filename);
            cout << "Exiting system. Goodbye!\n";
            break;
        }
        else
        {
            cout << "Invalid Selection!\n";
        }
    }

    delete[] flights;
    delete[] passengers;
    return 0;
}

// ==================== MENU FUNCTIONS ====================
void Admin_menu()
{
    cout << "\n------ ADMIN MENU ------" << endl;
    cout << "1. Add flight" << endl;
    cout << "2. View flight Inventory Report" << endl;
    cout << "3. View all flights" << endl;
    cout << "4. Delete flight" << endl;
    cout << "5. Display file contents (Debug)" << endl;
    cout << "6. Remove passenger " << endl;
    cout << "7. Logout" << endl;
}

void Passenger_menu()
{
    cout << "\n------ PASSENGER MENU -------" << endl;
    cout << "1. View available flights" << endl;
    cout << "2. Book a flight" << endl;
    cout << "3. Cancel reservation" << endl;
    cout << "4. Generate personal report" << endl;
    cout << "5. Logout" << endl;
}

// ==================== ADMIN FUNCTIONS ====================
void createAdminAccount(const string& filename)
{
    cout << "--- Initial Admin Setup ---" << endl;
    cout << "Set Admin ID: ";
    cin >> currentAdmin.admin_id;
    ValidateEmail(currentAdmin.admin_id);
    cout << "Set Admin Password: ";
    cin >> currentAdmin.admin_password;

    isAdminCreated = true;
    saveAllDataToFile(filename);
    cout << "Admin account created successfully!\n";
}

bool adminLogin()
{
    string id, pass;
    cout << "--- Admin Login ---\nID: ";
    cin >> id;
    cout << "Password: ";
    cin >> pass;
    return (id == currentAdmin.admin_id && pass == currentAdmin.admin_password);
}

void add_flight(const string& filename)
{
    cout << "Enter Flight Number: ";
    int newFlightNo = getFlightNumber();

    // Check if flight already exists
    for (int i = 0; i < flight_count; i++)
    {
        if (flights[i].flight_no == newFlightNo)
        {
            cout << "Error: Flight " << newFlightNo << " already exists!\n";
            return;
        }
    }

    // Resize if needed
    if (flight_count == flight_capacity)
    {
        flight_capacity *= 2;
        flight* temp = new flight[flight_capacity];
        for (int i = 0; i < flight_count; i++)
            temp[i] = flights[i];
        delete[] flights;
        flights = temp;
    }

    flights[flight_count].flight_no = newFlightNo;

    cin.ignore(1000, '\n');

    cout << "\n--- Initial Maintenance Setup ---" << endl;
    cout << "Enter Technician Name: ";
    getline(cin, flights[flight_count].report.checkedBy);

    // Replace spaces with underscores
    for (int i = 0; i < flights[flight_count].report.checkedBy.length(); i++)
    {
        if (flights[flight_count].report.checkedBy[i] == ' ')
            flights[flight_count].report.checkedBy[i] = '_';
    }

    cout << "Engine Check (1 for Pass, 0 for Fail): ";
    int check;
    cin >> check;
    flights[flight_count].report.engineChecked = (check == 1);

    cout << "Fuel Check (1 for Pass, 0 for Fail): ";
    cin >> check;
    flights[flight_count].report.fuelChecked = (check == 1);

    cout << "Hydraulics Check (1 for Pass, 0 for Fail): ";
    cin >> check;
    flights[flight_count].report.hydraulicsChecked = (check == 1);

    if (!flights[flight_count].report.engineChecked ||
        !flights[flight_count].report.fuelChecked ||
        !flights[flight_count].report.hydraulicsChecked)
    {
        cout << "CRITICAL ERROR: Flight is not airworthy!" << endl;
        return;

    }

    cin.ignore(1000, '\n');

    cout << "Current Flight Status (On_Time/Delayed/AOG): ";
    getline(cin, flights[flight_count].report.flightStatus);
    for (int i = 0; i < flights[flight_count].report.flightStatus.length(); i++)
    {
        if (flights[flight_count].report.flightStatus[i] == ' ')
            flights[flight_count].report.flightStatus[i] = '_';
    }

    cout << "Enter Weather Condition (Clear/Storm/Fog): ";
    getline(cin, flights[flight_count].report.weatherCondition);
    for (int i = 0; i < flights[flight_count].report.weatherCondition.length(); i++)
    {
        if (flights[flight_count].report.weatherCondition[i] == ' ')
            flights[flight_count].report.weatherCondition[i] = '_';
    }

    cout << "Enter Source (From): ";
    getline(cin, flights[flight_count].source);
    for (int i = 0; i < flights[flight_count].source.length(); i++)
    {
        if (flights[flight_count].source[i] == ' ')
            flights[flight_count].source[i] = '_';
    }

    cout << "Destination: ";
    getline(cin, flights[flight_count].destination);
    for (int i = 0; i < flights[flight_count].destination.length(); i++)
    {
        if (flights[flight_count].destination[i] == ' ')
            flights[flight_count].destination[i] = '_';
    }

    cout << "Departure Time: ";
    getline(cin, flights[flight_count].departure_time);
    for (int i = 0; i < flights[flight_count].departure_time.length(); i++)
    {
        if (flights[flight_count].departure_time[i] == ' ')
            flights[flight_count].departure_time[i] = '_';
    }

    cout << "Arrival Time: ";
    getline(cin, flights[flight_count].arrival_time);
    for (int i = 0; i < flights[flight_count].arrival_time.length(); i++)
    {
        if (flights[flight_count].arrival_time[i] == ' ')
            flights[flight_count].arrival_time[i] = '_';
    }

    cout << "\n--- First Class ---" << endl;
    cout << "Window Seats: ";
    flights[flight_count].first.window_seats = getValidInt();
    cout << "Normal Seats: ";
    flights[flight_count].first.normal_seats = getValidInt();
    cout << "Window Fare: ";
    flights[flight_count].first.window_fare = getValidLongLong();
    cout << "Normal Fare: ";
    flights[flight_count].first.normal_fare = getValidLongLong();

    cout << "\n--- Business Class ---" << endl;
    cout << "Window Seats: ";
    flights[flight_count].business.window_seats = getValidInt();
    cout << "Normal Seats: ";
    flights[flight_count].business.normal_seats = getValidInt();
    cout << "Window Fare: ";
    flights[flight_count].business.window_fare = getValidLongLong();
    cout << "Normal Fare: ";
    flights[flight_count].business.normal_fare = getValidLongLong();

    cout << "\n--- Economy Class ---" << endl;
    cout << "Window Seats: ";
    flights[flight_count].economy.window_seats = getValidInt();
    cout << "Normal Seats: ";
    flights[flight_count].economy.normal_seats = getValidInt();
    cout << "Window Fare: ";
    flights[flight_count].economy.window_fare = getValidLongLong();
    cout << "Normal Fare: ";
    flights[flight_count].economy.normal_fare = getValidLongLong();

    // Calculate totals
    flights[flight_count].first.total_seats =
        flights[flight_count].first.window_seats + flights[flight_count].first.normal_seats;
    flights[flight_count].business.total_seats =
        flights[flight_count].business.window_seats + flights[flight_count].business.normal_seats;
    flights[flight_count].economy.total_seats =
        flights[flight_count].economy.window_seats + flights[flight_count].economy.normal_seats;

    flight_count++;

    saveAllDataToFile(filename);
    cout << "\nFlight added successfully!\n";
}

void delete_flight(const string& filename)
{
    if (flight_count == 0)
    {
        cout << "[ERROR] No flights available to delete.\n";
        return;
    }

    view_flight();

    int flightToDelete;
    cout << "\nEnter Flight Number to delete: ";
    flightToDelete = getFlightNumber();

    int deleteIndex = -1;
    for (int i = 0; i < flight_count; i++)
    {
        if (flights[i].flight_no == flightToDelete)
        {
            deleteIndex = i;
            break;
        }
    }

    if (deleteIndex == -1)
    {
        cout << "[ERROR] Flight number " << flightToDelete << " not found.\n";
        return;
    }

    // Check for bookings
    bool hasBookings = false;
    for (int i = 0; i < passenger_count; i++)
    {
        if (passengers[i].flightNumber == flightToDelete && passengers[i].status == "Booked")
        {
            hasBookings = true;
            break;
        }
    }

    if (hasBookings)
    {
        cout << "[WARNING] This flight has active bookings!\n";
        cout << "Do you still want to delete? (y/n): ";
        char confirm;
        cin >> confirm;
        if (confirm != 'y' && confirm != 'Y')
        {
            cout << "Deletion cancelled.\n";
            return;
        }

        // Cancel all bookings
        for (int i = 0; i < passenger_count; i++)
        {
            if (passengers[i].flightNumber == flightToDelete)
            {
                passengers[i].status = "Not_Booked";
                passengers[i].flightNumber = -1;
                passengers[i].seatClass = -1;
                passengers[i].seatType = -1;
                passengers[i].seatNumber = -1;
                passengers[i].seatLabel = "NONE";
                passengers[i].moneySpent = 0;
            }
        }
    }

    // Shift flights
    for (int i = deleteIndex; i < flight_count - 1; i++)
    {
        flights[i] = flights[i + 1];
    }
    flight_count--;

    saveAllDataToFile(filename);
    cout << "\n[SUCCESS] Flight " << flightToDelete << " deleted successfully!\n";
}

void view_flight()
{
    if (flight_count == 0)
    {
        cout << "No flights scheduled." << endl;
        return;
    }

    cout << "\n--- AVAILABLE FLIGHTS ---" << endl;
    for (int i = 0; i < flight_count; i++)
    {
        cout << "---------------------------------------------" << endl;
        cout << "Flight: " << flights[i].flight_no
            << " | From: " << flights[i].source
            << " | To: " << flights[i].destination
            << " | Departure: " << flights[i].departure_time
            << " | Arrival: " << flights[i].arrival_time << endl;
        cout << "  - First Class:    " << flights[i].first.total_seats << " seats left" << endl;
        cout << "  - Business Class: " << flights[i].business.total_seats << " seats left" << endl;
        cout << "  - Economy Class:  " << flights[i].economy.total_seats << " seats left" << endl;
        cout << "Status: " << flights[i].report.flightStatus << " | ";
        if (flights[i].report.engineChecked && flights[i].report.fuelChecked && flights[i].report.hydraulicsChecked)
        {
            cout << "[AIRWORTHY]" << endl;
        }
        else
        {
            cout << "[MAINTENANCE REQUIRED]" << endl;
        }
    }
}

void inventory_report()
{
    if (flight_count == 0)
    {
        cout << "No Flights available for Report" << endl;
        return;
    }

    cout << "\n--- FLIGHT INVENTORY REPORT ---" << endl;
    for (int i = 0; i < flight_count; i++)
    {
        cout << "\n========================================" << endl;
        cout << "Flight No: " << flights[i].flight_no << endl;
        cout << "Route: " << flights[i].source << " -> " << flights[i].destination << endl;
        cout << "Departure: " << flights[i].departure_time << " | Arrival: " << flights[i].arrival_time << endl;

        cout << "\n--- First Class ---" << endl;
        cout << "Total Seats: " << flights[i].first.total_seats << endl;
        cout << "Window Seats: " << flights[i].first.window_seats << " (Fare: " << flights[i].first.window_fare << ")" << endl;
        cout << "Normal Seats: " << flights[i].first.normal_seats << " (Fare: " << flights[i].first.normal_fare << ")" << endl;

        cout << "\n--- Business Class ---" << endl;
        cout << "Total Seats: " << flights[i].business.total_seats << endl;
        cout << "Window Seats: " << flights[i].business.window_seats << " (Fare: " << flights[i].business.window_fare << ")" << endl;
        cout << "Normal Seats: " << flights[i].business.normal_seats << " (Fare: " << flights[i].business.normal_fare << ")" << endl;

        cout << "\n--- Economy Class ---" << endl;
        cout << "Total Seats: " << flights[i].economy.total_seats << endl;
        cout << "Window Seats: " << flights[i].economy.window_seats << " (Fare: " << flights[i].economy.window_fare << ")" << endl;
        cout << "Normal Seats: " << flights[i].economy.normal_seats << " (Fare: " << flights[i].economy.normal_fare << ")" << endl;
    }
}

// ==================== PASSENGER FUNCTIONS ====================
void registerPassenger(const string& filename)
{
    if (passenger_count == passenger_capacity)
    {
        passenger_capacity *= 2;
        passenger* temp = new passenger[passenger_capacity];
        for (int i = 0; i < passenger_count; i++)
            temp[i] = passengers[i];
        delete[] passengers;
        passengers = temp;
    }

    string input_id;
    cout << "Create ID: ";
    cin >> input_id;

    // Check if ID already exists
    for (int i = 0; i < passenger_count; i++)
    {
        if (passengers[i].passengerId == input_id)
        {
            cout << "Error: This ID is already taken! Try a different one.\n";
            return;
        }
    }

    passengers[passenger_count].passengerId = input_id;

    cin.ignore(1000, '\n');

    do
    {
        cout << "Enter Name: ";
        getline(cin, passengers[passenger_count].passengerName);
    } while (!validName(passengers[passenger_count].passengerName));

    // Replace spaces with underscores
    for (int i = 0; i < passengers[passenger_count].passengerName.length(); i++)
    {
        if (passengers[passenger_count].passengerName[i] == ' ')
            passengers[passenger_count].passengerName[i] = '_';
    }

    cout << "Create Password: ";
    cin >> passengers[passenger_count].passengerPassword;

    cout << "Enter Phone (11 digits): ";
    cin >> passengers[passenger_count].passengerPhone;
    while (!validPhone(passengers[passenger_count].passengerPhone))
    {
        cout << "Invalid phone! Enter again: ";
        cin >> passengers[passenger_count].passengerPhone;
    }

    passenger_count++;
    saveAllDataToFile(filename);
    cout << "Registration Successful!\n";
    cout << "Total passengers registered: " << passenger_count << endl;
}

int passengerLogin()
{
    string id, pass;
    cout << "--- Passenger Login ---\nID: ";
    cin >> id;
    cout << "Password: ";
    cin >> pass;

    for (int i = 0; i < passenger_count; i++)
    {
        if (passengers[i].passengerId == id && passengers[i].passengerPassword == pass)
        {
            return i;
        }
    }
    return -1;
}

void book_flight(int pNo)
{
    if (passengers[pNo].status == "Booked")
    {
        cout << "You already have a booking. Cancel it first.\n";
        return;
    }

    if (flight_count == 0)
    {
        cout << "No flights available for booking.\n";
        return;
    }

    view_flight();

    if(flights[flight_count].report.flightStatus=="On_Time"|| flights[flight_count].report.flightStatus=="Clear")
    { }
    else
    {
        cout << "The seats of this plane cannot be researved";
        return; 
    }

    int flightNumber;
    cout << "\nEnter Flight Number: ";
    flightNumber = getFlightNumber();

    for (int i = 0; i < flight_count; i++)
    {
        if (flights[i].flight_no == flightNumber)
        {
            int classChoice;
            cout << "\nSelect Class:\n";
            cout << "1. First Class\n";
            cout << "2. Business Class\n";
            cout << "3. Economy Class\n";
            cout << "Enter choice: ";
            while (!(cin >> classChoice) || classChoice < 1 || classChoice > 3)
            {
                cout << "Enter choice (1-3 only): ";
                cin.clear();
                cin.ignore(1000, '\n');
            }

            seat_class* selected = nullptr;
            string classLabel;

            if (classChoice == 1)
            {
                selected = &flights[i].first;
                classLabel = "F";
            }
            else if (classChoice == 2)
            {
                selected = &flights[i].business;
                classLabel = "B";
            }
            else
            {
                selected = &flights[i].economy;
                classLabel = "E";
            }

            if (selected->total_seats == 0)
            {
                cout << "No seats available in this class.\n";
                return;
            }

            cout << "\nSeat Type:\n";
            cout << "1. Normal Seat (Fare: " << selected->normal_fare << ")\n";
            cout << "2. Window Seat (Fare: " << selected->window_fare << ")\n";
            cout << "Enter choice: ";
            int seatType;
            while (!(cin >> seatType) || seatType < 1 || seatType > 2)
            {
                cout << "Enter seat type (1 or 2): ";
                cin.clear();
                cin.ignore(1000, '\n');
            }

            int seatNumber = selected->total_seats;
            long long fare = 0;

            if (seatType == 1 && selected->normal_seats > 0)
            {
                selected->normal_seats--;
                fare = selected->normal_fare;
            }
            else if (seatType == 2 && selected->window_seats > 0)
            {
                selected->window_seats--;
                fare = selected->window_fare;
            }
            else
            {
                cout << "Selected seat type not available.\n";
                return;
            }

            selected->total_seats--;

            passengers[pNo].status = "Booked";
            passengers[pNo].flightNumber = flightNumber;
            passengers[pNo].seatClass = classChoice;
            passengers[pNo].seatType = seatType;
            passengers[pNo].seatNumber = seatNumber;
            passengers[pNo].seatLabel = classLabel + "-" + to_string(seatNumber);
            passengers[pNo].moneySpent = fare;

            saveAllDataToFile("airline_reservation_system.txt");

            cout << "\n====== BOOKING CONFIRMED ======" << endl;
            cout << "Flight Number: " << flightNumber << endl;
            cout << "Route: " << flights[i].source << " -> " << flights[i].destination << endl;
            cout << "Seat: " << passengers[pNo].seatLabel << endl;
            cout << "Seat Type: " << (seatType == 1 ? "Normal" : "Window") << endl;
            cout << "Amount to Pay: " << fare << endl;
            cout << "===============================" << endl;

            return;
        }
    }

    cout << "Flight number not found.\n";
}

void cancel_reservation(int pNo)
{
    if (passengers[pNo].status != "Booked")
    {
        cout << "You have no active booking.\n";
        return;
    }

    for (int i = 0; i < flight_count; i++)
    {
        if (flights[i].flight_no == passengers[pNo].flightNumber)
        {
            seat_class* selected = nullptr;

            if (passengers[pNo].seatClass == 1)
                selected = &flights[i].first;
            else if (passengers[pNo].seatClass == 2)
                selected = &flights[i].business;
            else if (passengers[pNo].seatClass == 3)
                selected = &flights[i].economy;

            if (passengers[pNo].seatType == 1)
                selected->normal_seats++;
            else if (passengers[pNo].seatType == 2)
                selected->window_seats++;

            selected->total_seats++;
            break;
        }
    }

    passengers[pNo].status = "Not_Booked";
    passengers[pNo].flightNumber = -1;
    passengers[pNo].seatClass = -1;
    passengers[pNo].seatType = -1;
    passengers[pNo].seatNumber = -1;
    passengers[pNo].seatLabel = "NONE";
    passengers[pNo].moneySpent = 0;

    saveAllDataToFile("airline_reservation_system.txt");
    cout << "Reservation cancelled and seat restored.\nyour money has been refeunded.\nPlz check your bank balaence";
}

void passenger_report(int pNo)
{
    if (passengers[pNo].status != "Booked")
    {
        cout << "You have no active booking to report." << endl;
        return;
    }

    cout << "\n--- Your Personal Report ---" << endl;
    cout << "Passenger Name: " << passengers[pNo].passengerName << endl;
    cout << "Flight Number: " << passengers[pNo].flightNumber << endl;
    cout << "Seat Number: " << passengers[pNo].seatLabel << endl;

    cout << "Seat Type: ";
    if (passengers[pNo].seatType == 1)
        cout << "Normal Seat" << endl;
    else
        cout << "Window Seat" << endl;

    for (int i = 0; i < flight_count; i++)
    {
        if (flights[i].flight_no == passengers[pNo].flightNumber)
        {
            cout << "Route: " << flights[i].source << " -> " << flights[i].destination << endl;
            cout << "Departure: " << flights[i].departure_time << endl;
            cout << "Arrival: " << flights[i].arrival_time << endl;
            break;
        }
    }

    cout << "Amount Paid: " << passengers[pNo].moneySpent << endl;
    cout << "===========================" << endl;
}

void remove_passenger(const string& filename) {
    if (passenger_count == 0) {
        cout << "No passengers registered yet.\n";
        return;
    }

    string idToRemove;
    cout << "Enter Passenger ID to remove: ";
    cin >> idToRemove;

    int targetIndex = -1;
    for (int i = 0; i < passenger_count; i++) {
        if (passengers[i].passengerId == idToRemove) {
            targetIndex = i;
            break;
        }
    }

    if (targetIndex == -1) {
        cout << "Error: Passenger ID not found!\n";
        return;
    }

    // Step 1: Restore seat if passenger had a booking
    if (passengers[targetIndex].status == "Booked") {
        for (int j = 0; j < flight_count; j++) {
            if (flights[j].flight_no == passengers[targetIndex].flightNumber) {
                seat_class* sc = nullptr;
                if (passengers[targetIndex].seatClass == 1) sc = &flights[j].first;
                else if (passengers[targetIndex].seatClass == 2) sc = &flights[j].business;
                else sc = &flights[j].economy;

                if (passengers[targetIndex].seatType == 1) sc->normal_seats++;
                else sc->window_seats++;

                sc->total_seats++;
                break;
            }
        }
    }

    // Step 2: Shift array elements
    for (int i = targetIndex; i < passenger_count - 1; i++) 
    {
        passengers[i] = passengers[i + 1];
    }
    passenger_count--;

    saveAllDataToFile(filename);
    cout << "Passenger removed and records updated successfully!\n";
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
