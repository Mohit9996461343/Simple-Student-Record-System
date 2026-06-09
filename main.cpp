#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;

struct Student {
    int rollNo;
    string name;
    int age;
};

vector<Student> students;

// Load data from file
void loadStudents() {
    ifstream file("students.txt");

    Student s;
    while (file >> s.rollNo >> s.name >> s.age) {
        students.push_back(s);
    }

    file.close();
}

// Save data to file
void saveStudents() {
    ofstream file("students.txt");

    for (Student s : students) {
        file << s.rollNo << " "
             << s.name << " "
             << s.age << endl;
    }

    file.close();
}

// Add student
void addStudent() {
    Student s;

    cout << "\nEnter Roll Number: ";
    cin >> s.rollNo;

    cout << "Enter Name: ";
    cin >> s.name;

    cout << "Enter Age: ";
    cin >> s.age;

    students.push_back(s);

    saveStudents();

    cout << "\nStudent Added Successfully!\n";
}

// Display all students
void displayStudents() {
    if (students.empty()) {
        cout << "\nNo Records Found!\n";
        return;
    }

    cout << "\n----- Student Records -----\n";

    for (Student s : students) {
        cout << "Roll No: " << s.rollNo
             << " | Name: " << s.name
             << " | Age: " << s.age << endl;
    }
}

// Search student
void searchStudent() {
    int roll;

    cout << "\nEnter Roll Number to Search: ";
    cin >> roll;

    for (Student s : students) {
        if (s.rollNo == roll) {
            cout << "\nStudent Found!\n";
            cout << "Roll No: " << s.rollNo << endl;
            cout << "Name: " << s.name << endl;
            cout << "Age: " << s.age << endl;
            return;
        }
    }

    cout << "\nStudent Not Found!\n";
}

// Update student
void updateStudent() {
    int roll;

    cout << "\nEnter Roll Number to Update: ";
    cin >> roll;

    for (auto &s : students) {
        if (s.rollNo == roll) {

            cout << "Enter New Name: ";
            cin >> s.name;

            cout << "Enter New Age: ";
            cin >> s.age;

            saveStudents();

            cout << "\nRecord Updated Successfully!\n";
            return;
        }
    }

    cout << "\nStudent Not Found!\n";
}

// Delete student
void deleteStudent() {
    int roll;

    cout << "\nEnter Roll Number to Delete: ";
    cin >> roll;

    for (int i = 0; i < students.size(); i++) {
        if (students[i].rollNo == roll) {

            students.erase(students.begin() + i);

            saveStudents();

            cout << "\nRecord Deleted Successfully!\n";
            return;
        }
    }

    cout << "\nStudent Not Found!\n";
}

int main() {

    loadStudents();

    int choice;

    do {
        cout << "\n\n===== STUDENT RECORD SYSTEM =====\n";
        cout << "1. Add Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Search Student\n";
        cout << "4. Update Student\n";
        cout << "5. Delete Student\n";
        cout << "6. Exit\n";

        cout << "\nEnter Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                updateStudent();
                break;

            case 5:
                deleteStudent();
                break;

            case 6:
                cout << "\nThank You!\n";
                break;

            default:
                cout << "\nInvalid Choice!\n";
        }

    } while (choice != 6);

    return 0;
}