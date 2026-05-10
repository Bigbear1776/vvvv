#include <iostream>   // For input/output (cin, cout)
#include <iomanip>    // For formatting output (setprecision)
#include <string>     // For using string data type
using namespace std;

/*
    STRUCT: Student
    This structure holds all information related to one student.
    It groups multiple variables into one single data type.
*/
struct Student {
    string firstName;      // Student's first name
    string lastName;       // Student's last name
    string id;             // Student ID
    string email;          // Email address
    string phone;          // Phone number

    double averageGrade;   // Original average (with decimals)
    int integerGrade;      // Integer version of average
    char letterGrade;      // Letter grade (A, B, C, D, F)
    string romanGrade;     // Roman numeral version of integer grade
};

/*
    FUNCTION: getLetterGrade
    Purpose: Convert numeric average into letter grade
*/
char getLetterGrade(double avg) {
    if (avg >= 90) return 'A';
    else if (avg >= 80) return 'B';
    else if (avg >= 70) return 'C';
    else if (avg >= 60) return 'D';
    else return 'F';
}

/*
    FUNCTION: toRoman
    Purpose: Convert integer into Roman numeral string
    Method: Uses subtraction method with predefined values
*/
string toRoman(int num) {
    // Roman numeral values and corresponding symbols
    int values[] = {100, 90, 50, 40, 10, 9, 5, 4, 1};
    string symbols[] = {"C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};

    string result = ""; // Final Roman numeral string

    // Loop through all values
    for (int i = 0; i < 9; i++) {
        // Keep subtracting while number is large enough
        while (num >= values[i]) {
            result += symbols[i];  // Add corresponding symbol
            num -= values[i];      // Reduce number
        }
    }

    return result;
}

/*
    FUNCTION: performConversion
    Purpose: Display menu and perform unit conversions
*/
void performConversion() {
    int choice;       // User selection
    double value;     // Input value
    double result;    // Converted result

    cout << "\nConversion Menu\n";
    cout << "1. Gallons to Cups\n";
    cout << "2. Cups to Gallons\n";
    cout << "3. Ounces to Pounds\n";
    cout << "4. Pounds to Ounces\n";
    cout << "5. Celsius to Fahrenheit\n";
    cout << "6. Fahrenheit to Celsius\n";

    cout << "Enter choice: ";
    cin >> choice;

    cout << "Enter value: ";
    cin >> value;

    // Switch statement selects conversion type
    switch (choice) {
        case 1:
            result = value * 16;
            cout << value << " gallons = " << result << " cups\n";
            break;

        case 2:
            result = value / 16;
            cout << value << " cups = " << result << " gallons\n";
            break;

        case 3:
            result = value / 16;
            cout << value << " ounces = " << result << " pounds\n";
            break;

        case 4:
            result = value * 16;
            cout << value << " pounds = " << result << " ounces\n";
            break;

        case 5:
            result = (value * 9 / 5) + 32;
            cout << value << " Celsius = " << result << " Fahrenheit\n";
            break;

        case 6:
            result = (value - 32) * 5 / 9;
            cout << value << " Fahrenheit = " << result << " Celsius\n";
            break;

        default:
            cout << "Invalid choice.\n";
    }
}

/*
    FUNCTION: collectStudentInfo
    Purpose: Fill student data using pointer (dynamic memory)
*/
void collectStudentInfo(Student* s, int index) {

    cout << "\nEnter information for Student " << index + 1 << endl;

    // Accessing array using pointer notation
    cout << "First Name: ";
    cin >> s[index].firstName;

    cout << "Last Name: ";
    cin >> s[index].lastName;

    cout << "Student ID: ";
    cin >> s[index].id;

    cout << "Email Address: ";
    cin >> s[index].email;

    cout << "Phone Number: ";
    cin >> s[index].phone;

    cout << "Average Grade: ";
    cin >> s[index].averageGrade;

    // Convert to integer (removes decimal)
    s[index].integerGrade = static_cast<int>(s[index].averageGrade);

    // Compute letter grade
    s[index].letterGrade = getLetterGrade(s[index].averageGrade);

    // Convert integer to Roman numeral
    s[index].romanGrade = toRoman(s[index].integerGrade);
}

/*
    FUNCTION: displayStudents
    Purpose: Print all stored student data
*/
void displayStudents(Student* s, int count) {

    cout << "\n----- Student Records -----\n";

    for (int i = 0; i < count; i++) {

        cout << "\nStudent " << i + 1 << endl;

        cout << "Name: " << s[i].firstName << " " << s[i].lastName << endl;
        cout << "ID: " << s[i].id << endl;
        cout << "Email: " << s[i].email << endl;
        cout << "Phone: " << s[i].phone << endl;

        cout << fixed << setprecision(2);
        cout << "Average Grade: " << s[i].averageGrade << endl;

        cout << "Integer Grade: " << s[i].integerGrade << endl;
        cout << "Letter Grade: " << s[i].letterGrade << endl;
        cout << "Roman Numeral Grade: " << s[i].romanGrade << endl;
    }
}

/*
    MAIN FUNCTION
*/
int main() {

    int numberOfStudents;

    cout << "ENGR 50 Project 2\n";

    // Run conversion menu first
    performConversion();

    // Ask user how many students
    cout << "\nHow many students would you like to enter? ";
    cin >> numberOfStudents;

    // Dynamic memory allocation using pointer
    Student* students = new Student[numberOfStudents];

    // Collect student data
    for (int i = 0; i < numberOfStudents; i++) {
        collectStudentInfo(students, i);
    }

    // Display all students
    displayStudents(students, numberOfStudents);

    // Free allocated memory
    delete[] students;

    return 0;
}