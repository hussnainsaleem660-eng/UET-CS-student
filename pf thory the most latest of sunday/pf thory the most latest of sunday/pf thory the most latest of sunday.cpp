
#include <iostream>
#include <string>
#include <fstream>

using namespace std;
struct assesment
{
    float assingment_obtained = 0.0;
    float* quiz_obtained = nullptr;
    float mids = 0.0;
    float final = 0.0;
};
struct student
{
    string name;
    string roll_number;
    string contact_num;
    assesment numbers;
    float cgpa = 0.0;
    float total_obtained = 0.0;
    string grade;
};
struct teacher
{
    string teacher_name;
    string subject_name;
    student* s_student = nullptr;
    int tot_student = 0;
    int credit_hours = 0;
    int tot_assing_marks = 0;
    int tot_quiz = 0;
    int* tot_quiz_marks = nullptr;
    int total_mid_mark = 0;
    int total_final = 0;
};


teacher* teach = nullptr;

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
float getvalidvalue() // Change return type to float for accuracy
{
    float value;
    while (true)
    {
        if (cin >> value) // Agar number sahi input hua
        {
            if (value >= 0)
            {
                return value; // Sahi value mil gayi, loop khatam aur value return
            }
            else
            {
                cout << "ERROR! Value can not be negative.\n Enter the correct value again:";
            }
        }
        else // Agar alphabet ya symbol daal diya (cin fail ho gaya)
        {
            cout << "Invalid input!";
            cin.clear();           // Error state saaf karo
            cin.ignore(1000, '\n'); // Buffer se kachra nikaalo
        }
    }
}


teacher* DataEntry_for_fuclty(int& tot_subjects)
{


    cout << "enter total number of subject "; 
    tot_subjects= getvalidvalue();
    teach = new teacher[tot_subjects];


    //----------------------subject -----------------------------


    for (int p = 0; p < tot_subjects; p++)
    {
        cout << "\n--- Subject " << p + 1 << " ---" << endl;


        //---------------- subject and student details -------------------
      
        cout << "Enter teacher name: ";
        cin.ignore();
        getline(cin, teach[p].teacher_name);
        while (!validName(teach[p].teacher_name)) {
           
            cout << "Invalid! Name " << endl;
            cin.ignore();
            getline(cin, teach[p].teacher_name);
        }

        cout << "Enter the name of your subject: " << endl;
        getline(cin, teach[p].subject_name);


        cout << "Enter total credit hours of your subject: " << endl; 
        teach[p].credit_hours= getvalidvalue();


        cout << "Enter the total number of students under you: " << endl;
        teach[p].tot_student= getvalidvalue();


        teach[p].s_student = new student[teach[p].tot_student];


        cout << "Enter the total marks of assingments: " << endl;
        teach[p].tot_assing_marks= getvalidvalue();


        cout << "Enter the total number of quiz: " << endl;
        teach[p].tot_quiz= getvalidvalue();


        teach[p].tot_quiz_marks = new int[teach[p].tot_quiz];


        if (teach[p].tot_quiz >= 1)
        {
            for (int j = 0; j < teach[p].tot_quiz; j++)
            {
                cout << "Enter total marks of " << j + 1 << " quiz: " << endl;
                teach[p].tot_quiz_marks[j]= getvalidvalue();

            }
        }

        cout << "Enter the total marks of mid: " << endl;
        teach[p].total_mid_mark= getvalidvalue();

        
        cout << "Enter the total marks of final: " << endl;
        teach[p].total_final= getvalidvalue();



        //-----------------------student entering its detals---------------

        cin.ignore();
        for (int t = 0; t < teach[p].tot_student; t++)
        {

            cout << "\n--- Student " << t + 1 << " ---" << endl;

            cout << "Enter name of " << t + 1 << " student: " << endl;
            
            getline(cin, teach[p].s_student[t].name);
            while (!validName(teach[p].s_student[t].name)) {
                cout << "Invalid! Name." << endl;
                cin.ignore();
                getline(cin, teach[p].s_student[t].name);
            }


            cout << "Enter roll number: " << endl;
            getline(cin, teach[p].s_student[t].roll_number);



            while (true) {
                cout << "Contact (11 digits): ";
                getline(cin, teach[p].s_student[t].contact_num);
                if (teach[p].s_student[t].contact_num.length() == 11) break;
                cout << "Invalid! Phone number." << endl;
            }


            while (true) {
                cout << "Enter obtained marks of assignment: ";
                cin >> teach[p].s_student[t].numbers.assingment_obtained;

                if (!cin) {
                    cout << "ERROR! wrong input." << endl;
                    cin.clear();           // Error state khatam karne ke liye
                    cin.ignore(100, '\n'); // Buffer se alphabet nikalne ke liye
                }
                // 2. Range check karo
                else if (teach[p].s_student[t].numbers.assingment_obtained > teach[p].tot_assing_marks ||
                    teach[p].s_student[t].numbers.assingment_obtained < 0) {
                    cout << "Obtained marks can not be greater than total marks or negative." << endl;
                }
                // 3. Agar sab theek hai
                else {
                    break; // Loop se bahar nikal jao
                }

                cout << "Enter correct obtained marks: ";
            }


            teach[p].s_student[t].numbers.quiz_obtained = new float[teach[p].tot_quiz];

            float quiz_sum = 0;


            //-------------------student entering thairs marks--------------------



            for (int j = 0; j < teach[p].tot_quiz; ++j)
            {
                while (true) {
                    cout << "Enter obtained marks of quiz " << (j + 1) << " (out of " << teach[p].tot_quiz_marks[j] << "): ";
                    cin >> teach[p].s_student[t].numbers.quiz_obtained[j];

                    // 1. Check if input is a number (No alphabet allowed)
                    if (!cin) {
                        cout << "ERROR! wrong input." << endl;
                        cin.clear();           // Error state clear karo
                        cin.ignore(100, '\n'); // Kachra saaf karo
                    }
                    // 2. Range check (0 se total marks tak)
                    else if (teach[p].s_student[t].numbers.quiz_obtained[j] > teach[p].tot_quiz_marks[j] ||
                        teach[p].s_student[t].numbers.quiz_obtained[j] < 0) {
                        cout << "Obtained marks can not be greater than total marks or negative!" << endl;
                    }
                    // 3. Agar sab theek hai
                    else {
                        break; // Sahi input mil gaya, next quiz par chalo
                    }

                    cout << "Enter correct obtained marks : " << endl;
                }

                quiz_sum += teach[p].s_student[t].numbers.quiz_obtained[j];
            }

            cout << "Enter obtained marks of mid: ";

            while (true) {
                cin >> teach[p].s_student[t].numbers.mids;

                // 1. Check if input is a number (Alphabet protection)
                if (!cin) {
                    cout << "ERROR! wrong input." << endl;
                    cin.clear();           // Error state ko reset karo
                    cin.ignore(100, '\n'); // Buffer se ghalat data saaf karo
                }
                // 2. Range check (0 se total mid marks tak)
                else if (teach[p].s_student[t].numbers.mids > teach[p].total_mid_mark ||
                    teach[p].s_student[t].numbers.mids < 0) {
                    cout << "" << endl;
                }
                // 3. Agar sab theek hai
                else {
                    break; // Loop khatam, naye marks save ho gaye
                }

                cout << "Obtained marks can not be greater than total marks or negative!";
            }




            cout << "Enter obtained marks of final: ";

            while (true) {
                cin >> teach[p].s_student[t].numbers.final;

                // 1. Alphabet aur Invalid Type Protection
                if (!cin) {
                    cout << "Ghalat input! Sirf numbers enter karein : ";
                    cin.clear();           // Error flag reset
                    cin.ignore(100, '\n'); // Buffer clear
                }
                // 2. Range Check (Negative aur Total marks se zyada)
                else if (teach[p].s_student[t].numbers.final > teach[p].total_final ||
                    teach[p].s_student[t].numbers.final < 0) {
                    cout << "Obtained marks can not be greater than total marks or negative!" << endl;
                }
                // 3. Success Case
                else {
                    break; // Sahi marks mil gaye, loop se bahar
                }

                cout << "Enter correct obtained marks: ";
            }

            //data_entering_on_file << " " << teach[p].s_student[t].numbers.final;

            teach[p].s_student[t].total_obtained = teach[p].s_student[t].numbers.final + quiz_sum + teach[p].s_student[t].numbers.mids + teach[p].s_student[t].numbers.assingment_obtained;

            
            int total = teach[p].tot_assing_marks + teach[p].total_mid_mark + teach[p].total_final;

            if (teach[p].tot_quiz >= 1)
            {
                for (int j = 0; j < teach[p].tot_quiz; j++)
                {

                    total += teach[p].tot_quiz_marks[j];

                }
            }

            //-------------------- obtained of student -------------
            cout << "Total Obtained: " << teach[p].s_student[t].total_obtained << endl;

            cout << "Out of : " << total << endl;

            cin.ignore();
            cin.ignore();

        }
    }

    return teach;
}


void computeing_gpa(student& s, int total_possible)
{
    if (total_possible == 0) return;
    float percentage = (s.total_obtained / total_possible) * 100;

    if (percentage >= 85)
    {
        s.cgpa = 4.0;
        s.grade = "A";
    }
    else if (percentage >= 80)
    {
        s.cgpa = 3.7;
        s.grade = "A-";
    }
    else if (percentage >= 75)
    {
        s.cgpa = 3.3;
        s.grade = "B+";
    }
    else if (percentage >= 70)
    {
        s.cgpa = 3.0;
        s.grade = "B";
    }
    else if (percentage >= 60)
    {
        s.cgpa = 2.0;
        s.grade = "C";
    }
    else if (percentage >= 50)
    {
        s.cgpa = 1.0;
        s.grade = "D";
    }
    else
    {
        s.cgpa = 0.0;
        s.grade = "F";
    }
}


void record(teacher& t)
{
    string roll;
    cout << "Enter student roll no to update marks: ";
    /*cin.ignore();*/ // Clear any leftover newline
    getline(cin, roll);

    bool found = false;
    for (int i = 0; i < t.tot_student; i++)
    {
        if (t.s_student[i].roll_number == roll)
        {
            found = true;
            int choice;
            cout << "\n1. Update Assignment Marks" << endl;
            cout << "2. Update Quiz Marks" << endl;
            cout << "3. Update Mids Marks" << endl;
            cout << "4. Update Finals Marks" << endl;

            cout << "Enter choice (1-4): ";
            cin >> choice;
            //if (!(cin >> choice)) { // Alphabet protection
            //    cin.clear();
            //    cin.ignore(100, '\n');
            //    choice = 0; // Invalid kar do
            //}

            bool updated = true;

            if (choice == 1)
            {
                while (true) {
                    cout << "New Assignment Marks (out of " << t.tot_assing_marks << "): ";
                    cin >> t.s_student[i].numbers.assingment_obtained;
                    if (t.s_student[i].numbers.assingment_obtained >= 0 && t.s_student[i].numbers.assingment_obtained <= t.tot_assing_marks) break;
                    cout << "Invalid marks! Enter again." << endl;
                }
            }
            else if (choice == 2)
            {
                int a;
                cout << "Which Quiz (1 to " << t.tot_quiz << "): ";
                cin >> a;
                if (a > 0 && a <= t.tot_quiz)
                {
                    while (true) {
                        cout << "New marks for Quiz " << a << " (out of " << t.tot_quiz_marks[a - 1] << "): ";
                        cin >> t.s_student[i].numbers.quiz_obtained[a - 1];
                        if (t.s_student[i].numbers.quiz_obtained[a - 1] >= 0 && t.s_student[i].numbers.quiz_obtained[a - 1] <= t.tot_quiz_marks[a - 1]) break;
                        cout << "Invalid marks! Enter again." << endl;
                    }
                }
                else cout << "Error: Invalid Quiz number" << endl;
            }
            else if (choice == 3)
            {
                while (true) {
                    cout << "New Mid Marks (out of " << t.total_mid_mark << "): ";
                    cin >> t.s_student[i].numbers.mids;
                    if (t.s_student[i].numbers.mids >= 0 && t.s_student[i].numbers.mids <= t.total_mid_mark) break;
                    cout << "Invalid marks! Enter again." << endl;
                }
            }
            else if (choice == 4)
            {
                while (true) {
                    cout << "New Final Marks (out of " << t.total_final << "): ";
                    cin >> t.s_student[i].numbers.final;
                    if (t.s_student[i].numbers.final >= 0 && t.s_student[i].numbers.final <= t.total_final) break;
                    cout << "Invalid marks! Enter again." << endl;
                }
            }
            else {
                cout << "Error: Invalid Choice!" << endl;
                updated = false; // Kuch update nahi hua
            }

            // GPA recalculation logic same rahega
            if (updated) {
                // GPA recalculation logic
                float b = 0;
                for (int j = 0; j < t.tot_quiz; j++) b += t.s_student[i].numbers.quiz_obtained[j];

                t.s_student[i].total_obtained = t.s_student[i].numbers.assingment_obtained + b + t.s_student[i].numbers.mids + t.s_student[i].numbers.final;

                int total = t.tot_assing_marks + t.total_mid_mark + t.total_final;
                for (int j = 0; j < t.tot_quiz; j++) total += t.tot_quiz_marks[j];

                computeing_gpa(t.s_student[i], total);
                cout << "Record updated successfully!" << endl;
            }
        }
    }
    if (!found) cout << "Error: Student record not found!" << endl;
}


void ranking(student* s, int count)    //ranking to get tooper student
{
    for (int i = 0; i < count - 1; i++)
    {
        for (int j = 0; j < count - i - 1; j++)
        {
            if (s[j].total_obtained < s[j + 1].total_obtained)
            {
                swap(s[j], s[j + 1]);
            }
        }
    }
}



// Function to save all student data to file
void saveDataToFile(teacher* all_data, int total_subj, const string& filename)
{
    ofstream outFile(filename);

    if (!outFile.is_open())
    {
        cout << "Error: Unable to save data to file!" << endl;
        return;
    }

    outFile << total_subj << endl; // Save total subjects

    for (int p = 0; p < total_subj; p++)
    {
        // Save teacher and subject info
        outFile << all_data[p].teacher_name << endl;
        outFile << all_data[p].subject_name << endl;
        outFile << all_data[p].credit_hours << endl;
        outFile << all_data[p].tot_student << endl;
        outFile << all_data[p].tot_assing_marks << endl;
        outFile << all_data[p].tot_quiz << endl;

        // Save quiz marks
        for (int j = 0; j < all_data[p].tot_quiz; j++)
        {
            outFile << all_data[p].tot_quiz_marks[j] << " ";
        }
        outFile << endl;

        outFile << all_data[p].total_mid_mark << endl;
        outFile << all_data[p].total_final << endl;

        // Save student data
        for (int t = 0; t < all_data[p].tot_student; t++)
        {
            outFile << all_data[p].s_student[t].name << endl;
            outFile << all_data[p].s_student[t].roll_number << endl;
            outFile << all_data[p].s_student[t].contact_num << endl;
            outFile << all_data[p].s_student[t].numbers.assingment_obtained << endl;

            // Save quiz obtained marks
            for (int j = 0; j < all_data[p].tot_quiz; j++)
            {
                outFile << all_data[p].s_student[t].numbers.quiz_obtained[j] << " ";
            }
            outFile << endl;

            outFile << all_data[p].s_student[t].numbers.mids << endl;
            outFile << all_data[p].s_student[t].numbers.final << endl;
            outFile << all_data[p].s_student[t].total_obtained << endl;
            outFile << all_data[p].s_student[t].cgpa << endl;
            outFile << all_data[p].s_student[t].grade << endl;
        }
    }

    outFile.close();
    cout << "\n*** Data successfully saved to " << filename << " ***" << endl;
}

// Function to load student data from file
teacher* loadDataFromFile(int& total_subj, const string& filename)
{
    ifstream inFile(filename);

    if (!inFile.is_open())
    {
        return nullptr; // File doesn't exist
    }

    inFile >> total_subj;
    inFile.ignore(); // Ignore newline

    teacher* all_data = new teacher[total_subj];

    for (int p = 0; p < total_subj; p++)
    {
        // Load teacher and subject info
        getline(inFile >> ws, all_data[p].teacher_name);
        getline(inFile >> ws, all_data[p].subject_name);
        inFile >> all_data[p].credit_hours;
        inFile >> all_data[p].tot_student;
        inFile >> all_data[p].tot_assing_marks;
        inFile >> all_data[p].tot_quiz;

        // Load quiz marks
        all_data[p].tot_quiz_marks = new int[all_data[p].tot_quiz];
        for (int j = 0; j < all_data[p].tot_quiz; j++)
        {
            inFile >> all_data[p].tot_quiz_marks[j];
        }

        inFile >> all_data[p].total_mid_mark;
        inFile >> all_data[p].total_final;
        inFile.ignore(); // Ignore newline

        // Load student data
        all_data[p].s_student = new student[all_data[p].tot_student];

        for (int t = 0; t < all_data[p].tot_student; t++)
        {
            // Pehle strings load ho rahi hain (getline)
            getline(inFile >> ws, all_data[p].s_student[t].name);
            getline(inFile >> ws, all_data[p].s_student[t].roll_number);
            getline(inFile >> ws, all_data[p].s_student[t].contact_num);

            
            inFile >> all_data[p].s_student[t].numbers.assingment_obtained;

            all_data[p].s_student[t].numbers.quiz_obtained = new float[all_data[p].tot_quiz];
            for (int j = 0; j < all_data[p].tot_quiz; j++)
            {
                inFile >> all_data[p].s_student[t].numbers.quiz_obtained[j];
            }

            inFile >> all_data[p].s_student[t].numbers.mids;
            inFile >> all_data[p].s_student[t].numbers.final;
            inFile >> all_data[p].s_student[t].total_obtained;
            inFile >> all_data[p].s_student[t].cgpa;

            
            getline(inFile >> ws, all_data[p].s_student[t].grade);
        }
    }

    inFile.close();
    cout << "\n*** Data successfully loaded from " << filename << " ***" << endl;
    return all_data;
}
void searchStudent(teacher* all_data, int total_subj) {
    if (all_data == nullptr || total_subj == 0) {
        cout << "No data available to search!" << endl;
        return;
    }

    string subName, roll;
    cin.ignore(); // Buffer clear karne ke liye

    cout << "Enter Subject Name: ";
    getline(cin, subName);

    bool subjectFound = false;
    for (int p = 0; p < total_subj; p++) {
        // Pehle subject match karo
        if (all_data[p].subject_name == subName) {
            subjectFound = true;

            cout << "Enter Roll Number to search in " << subName << ": ";
            getline(cin, roll);

            bool studentFound = false;
            // Ab sirf is subject ke students mein dhoondo
            for (int t = 0; t < all_data[p].tot_student; t++) {
                if (all_data[p].s_student[t].roll_number == roll) {
                    studentFound = true;
                    cout << "\n--- Student Record Found ---" << endl;
                    cout << "Teacher:      " << all_data[p].teacher_name << endl;
                    cout << "Name:         " << all_data[p].s_student[t].name << endl;
                    cout << "Roll No:      " << all_data[p].s_student[t].roll_number << endl;
                    cout << "Contact:      " << all_data[p].s_student[t].contact_num << endl;
                    cout << "Assignment:   " << all_data[p].s_student[t].numbers.assingment_obtained << endl;
                    cout << "Mids:         " << all_data[p].s_student[t].numbers.mids << endl;
                    cout << "Finals:       " << all_data[p].s_student[t].numbers.final << endl;
                    cout << "Total Marks:  " << all_data[p].s_student[t].total_obtained << endl;
                    cout << "GPA:          " << all_data[p].s_student[t].cgpa << endl;
                    cout << "Grade:        " << all_data[p].s_student[t].grade << endl;
                    break; // Student mil gaya toh mazeed loop ki zaroorat nahi
                }
            }

            if (!studentFound) {
                cout << "Error: Roll number " << roll << " not found in subject " << subName << "." << endl;
            }
            break; // Subject mil gaya tha toh mazeed subjects check karne ki zaroorat nahi
        }
    }

    if (!subjectFound) {
        cout << "Error: Subject '" << subName << "' not found!" << endl;

    }
}

// Function to generate analytical report
void generateReport(teacher* all_data, int total_subj)
{
    // Ab humein ofstream ki zaroorat nahi hai kyunke hum screen par dikha rahe hain

    cout << "\n==========================================================" << endl;
    cout << "          STUDENT GRADEBOOK - ANALYTICAL REPORT           " << endl;
    cout << "==========================================================" << endl;

    float grandTotalGPA = 0.0;
    float grandTotalcount = 0.0;

    for (int p = 0; p < total_subj; p++)
    {

        ranking(all_data[p].s_student, all_data[p].tot_student);
        cout << "\n----------------------------------------------------------" << endl;
        cout << "Subject: " << all_data[p].subject_name << endl;
        cout << "Teacher: " << all_data[p].teacher_name << endl;
        cout << "Credit Hours: " << all_data[p].credit_hours << endl;
        cout << "----------------------------------------------------------" << endl;

        float totalMarks = 0;
        int passCount = 0;
        int failCount = 0;
        float tgpa = 0.0;

        for (int t = 0; t < all_data[p].tot_student; t++)
        {
            totalMarks += all_data[p].s_student[t].total_obtained;

            if (all_data[p].s_student[t].grade != "F")
                passCount++;
            else
                failCount++;

            tgpa += all_data[p].s_student[t].cgpa;
            grandTotalGPA += all_data[p].s_student[t].cgpa;
            grandTotalcount++;
        }

        float average = (all_data[p].tot_student > 0) ? (totalMarks / all_data[p].tot_student) : 0;
        float averageGPA = (all_data[p].tot_student > 0) ? (tgpa / all_data[p].tot_student) : 0;

        cout << "1. SUBJECT-WISE STATISTICS:" << endl;
        cout << "   - Total Students: " << all_data[p].tot_student << endl;
        cout << "   - Average Marks: " << average << endl;
        cout << "   - Average GPA: " << averageGPA << endl;
        cout << "   - Pass Count: " << passCount << endl;
        cout << "   - Fail Count: " << failCount << endl;

        if (all_data[p].tot_student > 0)
        {
            float passPercentage = (passCount * 100.0) / all_data[p].tot_student;
            cout << "   - Pass Ratio: " << passPercentage << "%" << endl;
        }

        if (failCount > 0)
        {
            float ratio = (float)passCount / (float)failCount;
            cout << "   - Pass to Fail Ratio: " << ratio << ":1" << endl;
        }
        else
        {
            cout << "   - Pass to Fail Ratio: All students passed." << endl;
        }

        cout << "\n2. STUDENT RANKINGS (Sorted by Marks):" << endl;
        cout << "   Rank\tRoll No\t\tName\t\tMarks\tGPA\tGrade" << endl;
        for (int t = 0; t < all_data[p].tot_student; t++)
        {
            cout << "   " << t + 1 << "\t"
                << all_data[p].s_student[t].roll_number << "\t"
                << all_data[p].s_student[t].name << "\t\t"
                << all_data[p].s_student[t].total_obtained << "\t"
                << all_data[p].s_student[t].cgpa << "\t"
                << all_data[p].s_student[t].grade << endl;
        }
        cout << "\n2. TOPPER:" << endl;
        if (all_data[p].tot_student > 0)
        {
            cout << "   - Name: " << all_data[p].s_student[0].name << endl;
            cout << "   - Roll Number: " << all_data[p].s_student[0].roll_number << endl;
            cout << "   - Total Marks: " << all_data[p].s_student[0].total_obtained << endl;
            cout << "   - GPA: " << all_data[p].s_student[0].cgpa << endl;
            cout << "   - Grade: " << all_data[p].s_student[0].grade << endl;
        }

        cout << "\n3. TOP 3 STUDENTS:" << endl;
        int topCount = (all_data[p].tot_student < 3) ? all_data[p].tot_student : 3;
        for (int t = 0; t < topCount; t++)
        {
            cout << "   Rank " << (t + 1) << ": "
                << all_data[p].s_student[t].name << " (" << all_data[p].s_student[t].roll_number << ")"
                << " | Marks: " << all_data[p].s_student[t].total_obtained
                << " | GPA: " << all_data[p].s_student[t].cgpa
                << " | Grade: " << all_data[p].s_student[t].grade << endl;
        }
    }

    cout << "\n==========================================================" << endl;
    cout << "               OVERALL ACADEMIC PERFORMANCE               " << endl;
    cout << "==========================================================" << endl;

    float overallbatchgpa = 0.0;
    if (grandTotalcount > 0) {
        overallbatchgpa = grandTotalGPA / grandTotalcount;
    }

    cout << "Total Subjects:       " << total_subj << endl;
    cout << "Total Students:       " << (int)grandTotalcount << endl;
    cout << "Overall Average GPA:  " << overallbatchgpa << endl;
    cout << "==========================================================" << endl;
}


int main()
{
    cout << "==================================================" << endl;
    cout << "             STUDENT GRADING SYTEM   " << endl;
    cout << "=================================================" << endl;

    string dataFile = "student_records.txt";
    int total_subj = 0;
    teacher* all_data = nullptr;

    // Try to load existing data from file
    all_data = loadDataFromFile(total_subj, dataFile);

    // If no data exists, enter new data
    if (all_data == nullptr)
    {
        cout << "\nNo existing data found. Please enter new student data.\n" << endl;
        all_data = DataEntry_for_fuclty(total_subj);
        if (all_data == nullptr) return 0;

        // Compute GPA for all students
        for (int p = 0; p < total_subj; p++)
        {
            int total = all_data[p].tot_assing_marks + all_data[p].total_mid_mark + all_data[p].total_final;
            for (int j = 0; j < all_data[p].tot_quiz; j++)
            {
                total += all_data[p].tot_quiz_marks[j];
            }

            for (int t = 0; t < all_data[p].tot_student; t++)
            {
                float quiz_sum = 0;
                for (int j = 0; j < all_data[p].tot_quiz; j++)
                    quiz_sum += all_data[p].s_student[t].numbers.quiz_obtained[j];

                all_data[p].s_student[t].total_obtained = all_data[p].s_student[t].numbers.assingment_obtained +
                    quiz_sum + all_data[p].s_student[t].numbers.mids +
                    all_data[p].s_student[t].numbers.final;

                computeing_gpa(all_data[p].s_student[t], total);
            }
        }
    }
    else
    {
        cout << "\nData loaded successfully!" << endl;
    }

    // Menu for operations
    int choice;
    do
    {
        cout << "\n==================================================" << endl;
        cout << "                     MENU                         " << endl;
        cout << "==================================================" << endl;
        cout << "1. Update Student Marks" << endl;
        cout << "2. View All Records" << endl;
        cout << "3. Generate Report and Save Data" << endl;
        cout << "4. Search any student data" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            if (all_data == nullptr || total_subj == 0) {
                cout << "No data entered yet!" << endl;
                break;
            }

            string subName;
            cout << "Enter Subject Name to update record: ";
            cin.ignore(); 
            getline(cin, subName);

            bool subFound = false;
            for (int i = 0; i < total_subj; i++) {
                if (all_data[i].subject_name == subName) {
                    subFound = true;
                    record(all_data[i]); 
                    break;
                }
            }

            if (!subFound) {
                cout << "Error: no subject found of thid name" << endl;
            }
            break;
        }

        case 2:
        {
            // Display all records with rankings
            for (int p = 0; p < total_subj; p++)
            {
                // Rank students
                ranking(all_data[p].s_student, all_data[p].tot_student);

                cout << "\n==================================================" << endl;
                cout << "Subject: " << all_data[p].subject_name << endl;
                cout << "Teacher: " << all_data[p].teacher_name << endl;
                cout << "==================================================" << endl;

                for (int t = 0; t < all_data[p].tot_student; t++)
                {
                    cout << "Rank " << t + 1 << ": " << all_data[p].s_student[t].name
                        << " (" << all_data[p].s_student[t].roll_number << ")"
                        << " | Total: " << all_data[p].s_student[t].total_obtained
                        << " | GPA: " << all_data[p].s_student[t].cgpa
                        << " | Grade: " << all_data[p].s_student[t].grade << endl;
                }

                if (all_data[p].tot_student > 0)
                {
                    cout << "\n*** TOPPER OF " << all_data[p].subject_name << ": "
                        << all_data[p].s_student[0].name << " ***" << endl;
                }
            }
            break;
        }

        case 3:
        {
            // Rank all students before saving
            for (int p = 0; p < total_subj; p++)
            {
                ranking(all_data[p].s_student, all_data[p].tot_student);
            }

            // Save data to file
            saveDataToFile(all_data, total_subj, dataFile);

            // Generate analytical report
            generateReport(all_data, total_subj);

            cout << "\nAll data saved and report generated successfully!" << endl;
            break;
        }

        case 4:
        {
            searchStudent(all_data, total_subj);
            break;
        }
            
        case 5:
        {
            // Ask if user wants to save before exiting
            char save;
            cout << "Do you want to save data before exiting? (y/n): ";
            cin >> save;
            if (save == 'y' || save == 'Y')
            {
                // Rank all students before saving
                for (int p = 0; p < total_subj; p++)
                {
                    ranking(all_data[p].s_student, all_data[p].tot_student);
                }
                saveDataToFile(all_data, total_subj, dataFile);
                generateReport(all_data, total_subj);
            }
            cout << "Exiting program. Goodbye!" << endl;
            break;
        }

        default:
            cout << "Invalid choice! Please try again." << endl;
        }

    } while (choice != 4);

    for (int p = 0; p < total_subj; p++)
    {
        for (int t = 0; t < all_data[p].tot_student; t++)
        {
            delete[] all_data[p].s_student[t].numbers.quiz_obtained;
        }
        delete[] all_data[p].s_student;
        delete[] all_data[p].tot_quiz_marks;
    }
    delete[] all_data;
    return 0;
}







