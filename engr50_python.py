# ENGR 50 Project 2
# This program demonstrates:
# - Functions
# - Unit conversions
# - Student records
# - Letter grades
# - Integer grades
# - Roman numeral grades
# - Dynamic storage using a Python list


# This class is used to store information for one student.
class Student:
    def __init__(self, first_name, last_name, student_id, email, phone, average_grade):
        # Basic student information
        self.first_name = first_name
        self.last_name = last_name
        self.student_id = student_id
        self.email = email
        self.phone = phone

        # Numeric average grade entered by the user
        self.average_grade = average_grade

        # Convert average grade to integer
        self.integer_grade = int(average_grade)

        # Convert average grade to letter grade
        self.letter_grade = get_letter_grade(average_grade)

        # Convert integer grade to Roman numeral
        self.roman_grade = int_to_roman(self.integer_grade)


# This function converts a numeric grade into a letter grade.
def get_letter_grade(avg):
    if avg >= 90:
        return "A"
    elif avg >= 80:
        return "B"
    elif avg >= 70:
        return "C"
    elif avg >= 60:
        return "D"
    else:
        return "F"


# This function converts an integer into a Roman numeral.
def int_to_roman(num):
    # Roman numeral values and symbols
    values = [100, 90, 50, 40, 10, 9, 5, 4, 1]
    symbols = ["C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"]

    # Empty string to build the Roman numeral
    roman = ""

    # Loop through each Roman numeral value
    for i in range(len(values)):

        # Keep subtracting while the number is large enough
        while num >= values[i]:
            roman += symbols[i]
            num -= values[i]

    return roman


# This function displays the conversion menu and performs the selected conversion.
def perform_conversion():
    print("\nConversion Menu")
    print("1. Gallons to Cups")
    print("2. Cups to Gallons")
    print("3. Ounces to Pounds")
    print("4. Pounds to Ounces")
    print("5. Celsius to Fahrenheit")
    print("6. Fahrenheit to Celsius")

    # Get the user's menu choice
    choice = int(input("Enter choice (1-6): "))

    # Get the value that will be converted
    value = float(input("Enter value to convert: "))

    # Selection structure for conversions
    if choice == 1:
        result = value * 16
        print(f"{value:.2f} gallons = {result:.2f} cups")

    elif choice == 2:
        result = value / 16
        print(f"{value:.2f} cups = {result:.2f} gallons")

    elif choice == 3:
        result = value / 16
        print(f"{value:.2f} ounces = {result:.2f} pounds")

    elif choice == 4:
        result = value * 16
        print(f"{value:.2f} pounds = {result:.2f} ounces")

    elif choice == 5:
        result = (value * 9 / 5) + 32
        print(f"{value:.2f} Celsius = {result:.2f} Fahrenheit")

    elif choice == 6:
        result = (value - 32) * 5 / 9
        print(f"{value:.2f} Fahrenheit = {result:.2f} Celsius")

    else:
        print("Invalid choice.")


# This function collects information for one student.
def collect_student_info(index):
    print(f"\nEnter information for Student {index + 1}")

    # Collect student information from the user
    first_name = input("First Name: ")
    last_name = input("Last Name: ")
    student_id = input("Student ID: ")
    email = input("Email Address: ")
    phone = input("Phone Number: ")

    # Collect average grade
    average_grade = float(input("Average Grade: "))

    # Create and return a Student object
    return Student(first_name, last_name, student_id, email, phone, average_grade)


# This function displays all stored student records.
def display_students(students):
    print("\n----- Student Records -----")

    # Loop through the student list
    for i, student in enumerate(students):

        print(f"\nStudent {i + 1}")

        # Display basic information
        print(f"Name: {student.first_name} {student.last_name}")
        print(f"ID: {student.student_id}")
        print(f"Email: {student.email}")
        print(f"Phone: {student.phone}")

        # Display grade information
        print(f"Average Grade: {student.average_grade:.2f}")
        print(f"Integer Grade: {student.integer_grade}")
        print(f"Letter Grade: {student.letter_grade}")
        print(f"Roman Numeral Grade: {student.roman_grade}")


# Main function controls the entire program.
def main():
    print("ENGR 50 Project 2")

    # Part 1: Run the conversion menu
    perform_conversion()

    # Ask how many students the user wants to enter
    number_of_students = int(input("\nHow many students would you like to enter? "))

    # Dynamic list to store student objects
    students = []

    # Collect information for each student
    for i in range(number_of_students):
        student = collect_student_info(i)
        students.append(student)

    # Display all student records
    display_students(students)


# This line runs the program.
if __name__ == "__main__":
    main()